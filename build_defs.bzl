"""Build rules and macros for building Cyclone programs."""

load("@bazel_skylib//rules:common_settings.bzl", "BuildSettingInfo")
load("@rules_cc//cc:action_names.bzl", "C_COMPILE_ACTION_NAME")
load("@rules_cc//cc:defs.bzl", "CcInfo", "cc_binary", "cc_common", "cc_library", "cc_test")
load("@rules_cc//cc:find_cc_toolchain.bzl", "find_cpp_toolchain", "use_cc_toolchain")
load("//tools/config:platform_test.bzl", "platform_transition")

# For the C that Cyclone generates, and the runtime that works with it. Generic
# data is reached through the generic struct type even when an instantiation
# made it, and generic fields through typed pointers, which C's aliasing rules
# forbid; this flag makes GCC and Clang allow it.
CYC_COPTS = ["-fno-strict-aliasing"]

# The C standard and feature macros that buildlib reads C headers with. The C
# stubs that it writes are compiled with them too, so both see the same
# declarations. In C17, the C library declares only the parts that a feature
# macro asks for.
BUILDLIB_COPTS = [
    "-std=c17",
    "-D_DEFAULT_SOURCE",
]

_CycCompileInfo = provider(
    doc = "The Cyclone files a target compiles.",
    fields = {
        "compiles": "A list of structs: the preprocessed file `cyp`, the C " +
                    "`c` the compiler wrote for it, the options `opts`, and " +
                    "the other files `inputs` that the options name.",
    },
)

_CycInferredInfo = provider(
    doc = "Under `--inf-header` and `--inf-solution`: the headers and the " +
          "solutions of the inferred libraries (`infer`).",
    fields = {
        "headers": "A depset of the headers of the libraries.",
        "solutions": "A depset of the solutions of the libraries.",
    },
)

def _inferred_infos(targets):
    return [dep[_CycInferredInfo] for dep in targets if _CycInferredInfo in dep]

def _cyc_inferred_impl(target, ctx):
    # A compile of Cyclone files gives its own.
    if _CycInferredInfo in target:
        return []
    infos = _inferred_infos([
        dep
        for attr in ["srcs", "deps"]
        for dep in getattr(ctx.rule.attr, attr, [])
    ])
    return [_CycInferredInfo(
        headers = depset(transitive = [info.headers for info in infos]),
        solutions = depset(transitive = [info.solutions for info in infos]),
    )]

_cyc_inferred = aspect(
    implementation = _cyc_inferred_impl,
    attr_aspects = [
        "deps",
        "srcs",
    ],
)

_CycCompilesInfo = provider(
    doc = "The Cyclone files a target and its dependencies compile.",
    fields = {"compiles": "A depset of the structs in `_CycCompileInfo`."},
)

def _tool(tool, stage):
    if stage != None and stage <= 2:
        return "//cyclone/stage%d/tools/%s" % (stage - 1, tool)
    return "//cyclone/tools/%s" % tool

def _filter_srcs(files, suffixes):
    return [
        src
        for tgt in files
        for src in tgt.files.to_list()
        if any([src.path.endswith(suffix) for suffix in suffixes])
    ]

def _cyc_compile_impl(ctx):
    cc_toolchain = find_cpp_toolchain(ctx)
    feature_configuration = cc_common.configure_features(
        ctx = ctx,
        cc_toolchain = cc_toolchain,
        requested_features = ctx.features,
        unsupported_features = ctx.disabled_features,
    )
    c_compiler_path = cc_common.get_tool_for_action(
        feature_configuration = feature_configuration,
        action_name = C_COMPILE_ACTION_NAME,
    )

    cyclone = ctx.executable.cyclone

    per_file_cycopts = ctx.attr.per_file_cycopts
    extra_cycopts = ctx.attr._extra_cycopts[BuildSettingInfo].value

    if ctx.attr.stage:
        for_boot = " [stage %s]" % ctx.attr.stage
        stage_defs = ["-DCYC_STAGE=%d" % ctx.attr.stage]
    else:
        for_boot = ""
        stage_defs = []

    if ctx.attr.stage == 1:
        libc = "/cyclone/stage1/library/std/libc"
    else:
        libc = "/cyclone/library/std/libc"

    srcs = _filter_srcs(ctx.attr.srcs, [".cyc"])
    hdrs = _filter_srcs(ctx.attr.srcs, [".h"])
    incs = _filter_srcs(ctx.attr.srcs, [".inc"])
    outs = []
    compiles = []

    # The bounds of the pointers of all files are inferred together, with the
    # ones of the inferred libraries this one depends on.
    dep_inferred = _inferred_infos(ctx.attr.deps)
    inferred_hdrs = depset(
        hdrs if ctx.attr.infer else [],
        transitive = [info.headers for info in dep_inferred],
    )
    dep_solutions = depset(transitive = [info.solutions for info in dep_inferred])
    infer_args = []
    for hdr in inferred_hdrs.to_list():
        infer_args.extend(["--inf-header", hdr.path])
    for solution in dep_solutions.to_list():
        infer_args.extend(["--inf-solution", solution.path])
    if ctx.attr.infer:
        solution_file = ctx.actions.declare_file(ctx.label.name + ".sol")
        summaries = []
        compile_args = ["--inf"] + infer_args + ["--inf-solution", solution_file.path]
        compile_inputs = [solution_file] + dep_solutions.to_list()
    else:
        compile_args = infer_args
        compile_inputs = dep_solutions.to_list()

    # Also add all transitive headers from deps to the environment.
    dep_hdrs = [
        dep_hdr
        for dep in ctx.attr.deps
        if CcInfo in dep
        for dep_hdr in dep[CcInfo].compilation_context.headers.to_list()
    ]

    for src in srcs:
        basename = src.basename[:-4]
        c_file = ctx.actions.declare_file("%s.c" % basename)
        cyp_file = ctx.actions.declare_file("%s.cyp" % basename)
        inc_files = [inc for inc in incs if inc.basename.startswith(basename)]
        outs.extend([
            c_file,
            cyp_file,
        ])
        ctx.actions.run(
            outputs = [cyp_file],
            inputs = depset(
                hdrs + dep_hdrs + [src] + inc_files,
                transitive = [cc_toolchain.all_files],
            ),
            executable = c_compiler_path,
            arguments = stage_defs + [
                "-xc",
                "-E",
                "-CC",
                "-Wno-unicode",
                "-iquote",
                ctx.genfiles_dir.path,
                "-iquote",
                ".",
                # The C library headers of Cyclone have to come before the
                # ones of the toolchain. zig puts its own `-isystem`
                # directories first, so this is `-I`.
                "-I",
                ctx.genfiles_dir.path + libc,
                "-o",
                cyp_file.path,
                src.path,
            ],
            mnemonic = "Preprocessing",
            progress_message = "Preprocessing Cyclone file " + src.path + for_boot,
        )
        opts = per_file_cycopts.get(src.basename, []) + [
            # Warnings are errors. A target that isn't clean yet says so in its
            # `cycopts`: `-Wno-error` for all warnings, or `-Wno-NAME` for one.
            "-Werror",

            # Instantiate type vars instead of introducing new ones.
            "--cifc-inst-tvar",

            # Construct better loop invariants within vcgen analysis.
            "--better-widen",

            # Do not lower the C code.
            # "--no-lower",
            # "-no-seq-c",

            # Don't expand typedefs in pretty printing.
            # "-noexpandtypedefs",

            # Activate the link-checker.
            # "-ic",

            # Use interprocedural type inference.
            # "--inf",

            # Pretty print the C code that Cyclone generates.
            #"-pp",
        ] + ctx.attr.cycopts + extra_cycopts
        if ctx.attr.infer:
            summary_file = ctx.actions.declare_file(
                "%s/%s.sum" % (ctx.label.name, basename),
            )
            summaries.append(summary_file)
            ctx.actions.run(
                outputs = [summary_file],
                inputs = [cyp_file] + dep_solutions.to_list(),
                tools = [cyclone],
                executable = cyclone.path,
                arguments = opts + ["--inf-summary"] + infer_args +
                            ["-o", summary_file.path, cyp_file.path],
                mnemonic = "CycloneSummary",
                progress_message = "Summarising the bounds of Cyclone file " + src.path + for_boot,
            )
        opts = opts + compile_args
        compiles.append(struct(
            cyp = cyp_file,
            c = c_file,
            opts = tuple(opts),
            inputs = tuple(compile_inputs),
        ))
        ctx.actions.run(
            outputs = [c_file],
            inputs = [cyp_file] + compile_inputs,
            tools = [cyclone],
            executable = cyclone.path,
            arguments = opts + ["-o", c_file.path, cyp_file.path],
            mnemonic = "Cyclone",
            progress_message = "Compiling Cyclone file " + src.path + for_boot,
        )

    if ctx.attr.infer:
        ctx.actions.run(
            outputs = [solution_file],
            inputs = summaries,
            tools = [cyclone],
            executable = cyclone.path,
            arguments = ["--inf-solve", "-o", solution_file.path] +
                        [summary.path for summary in summaries],
            mnemonic = "CycloneSolve",
            progress_message = "Solving the bounds of %s%s" % (ctx.label, for_boot),
        )

    return [
        DefaultInfo(files = depset(outs)),
        _CycCompileInfo(compiles = compiles),
        _CycInferredInfo(
            headers = inferred_hdrs,
            solutions = depset(
                [solution_file] if ctx.attr.infer else [],
                transitive = [dep_solutions],
            ),
        ),
    ]

_cyc_compile = rule(
    attrs = {
        "srcs": attr.label_list(allow_files = [
            ".cyc",
            ".h",
        ]),
        "cyclone": attr.label(
            executable = True,
            cfg = "exec",
            allow_single_file = True,
        ),
        "cycopts": attr.string_list(),
        "per_file_cycopts": attr.string_list_dict(),
        "stage": attr.int(),
        "deps": attr.label_list(aspects = [_cyc_inferred]),
        "infer": attr.bool(doc = "Infer the bounds of the pointers of all files together."),
        "_extra_cycopts": attr.label(default = "//cyclone:cycopts"),
    },
    fragments = ["cpp"],
    implementation = _cyc_compile_impl,
    toolchains = use_cc_toolchain(),
)

def _cyc_compiles_impl(target, ctx):
    direct = target[_CycCompileInfo].compiles if _CycCompileInfo in target else []
    transitive = [
        dep[_CycCompilesInfo].compiles
        for attr in ["srcs", "deps"]
        for dep in getattr(ctx.rule.attr, attr, [])
        if _CycCompilesInfo in dep
    ]
    return [_CycCompilesInfo(compiles = depset(direct, transitive = transitive))]

_cyc_compiles = aspect(
    implementation = _cyc_compiles_impl,
    attr_aspects = [
        "deps",
        "srcs",
    ],
)

def _cyc_same_c_test_impl(ctx):
    cyclone = ctx.attr.cyclone[0][DefaultInfo].files_to_run
    compiles = depset(transitive = [
        dep[_CycCompilesInfo].compiles
        for dep in ctx.attr.deps
    ]).to_list()
    lines = [
        "#!/bin/sh",
        "status=0",
        "same() {",
        "  if ! cmp -s \"$1\" \"$2\"; then",
        "    diff -u \"$1\" \"$2\" | head -n 20",
        "    status=1",
        "  fi",
        "}",
    ]
    outs = []
    for compile in compiles:
        out = ctx.actions.declare_file(ctx.label.name + "/" + compile.c.short_path)
        args = list(compile.opts) + ["-o", out.path, compile.cyp.path]
        if ctx.attr.runner:
            executable = ctx.attr.runner[DefaultInfo].files_to_run
            args = [cyclone.executable.path] + args
        else:
            executable = cyclone
        ctx.actions.run(
            outputs = [out],
            inputs = [compile.cyp] + list(compile.inputs),
            executable = executable,
            tools = [cyclone],
            arguments = args,
            mnemonic = "Cyclone",
            progress_message = "Compiling Cyclone file %s [%s]" % (
                compile.cyp.short_path,
                ctx.attr.platform.label.name,
            ),
        )
        lines.append("same %s %s" % (compile.c.short_path, out.short_path))
        outs.extend([compile.c, out])
    lines.append("exit $status")

    script = ctx.actions.declare_file(ctx.label.name + ".sh")
    ctx.actions.write(script, "\n".join(lines) + "\n", is_executable = True)
    return [DefaultInfo(
        executable = script,
        runfiles = ctx.runfiles(files = outs),
    )]

cyc_same_c_test = rule(
    implementation = _cyc_same_c_test_impl,
    attrs = {
        "cyclone": attr.label(
            mandatory = True,
            executable = True,
            cfg = platform_transition,
            doc = "The compiler to build for `platform`.",
        ),
        "deps": attr.label_list(
            mandatory = True,
            aspects = [_cyc_compiles],
            doc = "The targets whose Cyclone files to compile again.",
        ),
        "platform": attr.label(
            mandatory = True,
            doc = "The platform to build the compiler for.",
        ),
        "runner": attr.label(
            executable = True,
            cfg = "exec",
            doc = "The program that runs the compiler, if this machine can't.",
        ),
    },
    test = True,
    doc = "Checks that `cyclone` built for `platform` writes the same C as " +
          "the compiler that built `deps`.",
)

def _cyc_build(cc_rule, name, srcs = [], csrcs = [], deps = [], cdeps = [], cycopts = [], linkopts = [], stage = None, per_file_cycopts = {}, infer = False, **kwargs):
    srcs_name = "%s_srcs" % name
    _cyc_compile(
        name = srcs_name,
        srcs = srcs,
        cyclone = _tool("cyclone", stage),
        cycopts = cycopts,
        per_file_cycopts = per_file_cycopts,
        stage = stage,
        deps = deps,
        infer = infer,
    )

    kwargs["copts"] = kwargs.get("copts", []) + CYC_COPTS

    if csrcs:
        clib_name = "%s_clib" % name
        cc_library(
            name = clib_name,
            srcs = csrcs,
            copts = kwargs["copts"],
            linkopts = linkopts,
            deps = cdeps + deps + [
                "//cyclone/library/std/cyc-lib",
            ],
        )

        deps = deps + [":" + clib_name]

    cc_rule(
        name = name,
        srcs = [":" + srcs_name],
        linkopts = linkopts,
        deps = deps + [
            "//cyclone/library/runtime",
            "//cyclone/library/std/cyc-lib",
        ],
        **kwargs
    )

def cyc_binary(**kwargs):
    """Build a Cyclone binary."""
    _cyc_build(cc_binary, **kwargs)

def cyc_library(**kwargs):
    """Build a Cyclone library."""
    _cyc_build(cc_library, **kwargs)

def cyc_test(**kwargs):
    """Build a Cyclone test."""
    _cyc_build(cc_test, **kwargs)

def cyclex(name, src = None, out = None, stage = None):
    """Build a lexer.

    Args:
        name: The name of the rule.
        src: The source file.
        out: The output file.
        stage: The stage of the build.
    """
    tool = _tool("cyclex", stage)
    src = src or "%s.cyl" % name
    out = out or "%s.cyc" % name
    native.genrule(
        name = name,
        srcs = [src],
        outs = [out],
        cmd = "$(location %s) $< $@" % tool,
        tools = [tool],
    )

def cycyacc(name, src, stage = None):
    """Build a parser.

    Args:
        name: The name of the rule.
        src: The source file.
        stage: The stage of the build.
    """
    tool = _tool("bison", stage)
    out_cyc = "%s.cyc" % name
    out_hdr = "%s.h" % name
    native.genrule(
        name = name,
        srcs = [src],
        outs = [
            out_cyc,
            out_hdr,
        ],
        cmd = "$(location %s) -v -d $< -o $(location %s)" % (tool, out_cyc),
        tools = [tool],
    )

def errorgen(name, src = None, stage = None):
    """Generate error codes.

    Args:
        name: The name of the rule.
        src: The source file.
        stage: The stage of the build.
    """
    tool = _tool("errorgen", stage + 1 if stage != None else None)
    cyclone = _tool("cyclone", stage)

    src = src or name + ".err.cyc"
    out = name + "_gen.h"

    native.genrule(
        name = name,
        srcs = [src],
        outs = [out],
        cmd = " ".join([
            "PATH=$$(dirname $(location %s)):$$PATH" % cyclone,
            "$(location %s)" % tool,
            "$(location %s)" % src,
            ">",
            "$(location %s)" % out,
        ]),
        tools = [
            cyclone,
            tool,
        ],
    )

def _buildlib_impl(ctx):
    buildlib_tool = ctx.executable.buildlib_tool
    src = ctx.file.src

    # Resolve C Compiler
    cc_toolchain = find_cpp_toolchain(ctx)
    feature_configuration = cc_common.configure_features(
        ctx = ctx,
        cc_toolchain = cc_toolchain,
        requested_features = ctx.features,
        unsupported_features = ctx.disabled_features,
    )
    c_compiler_path = cc_common.get_tool_for_action(
        feature_configuration = feature_configuration,
        action_name = C_COMPILE_ACTION_NAME,
    )

    # Outputs
    outputs = []
    for out_name in ctx.attr.outs:
        outputs.append(ctx.actions.declare_file(out_name))

    cstubs = ctx.actions.declare_file("cstubs.c")
    cycstubs = ctx.actions.declare_file("cycstubs.cyc")
    log_file = ctx.actions.declare_file("BUILDLIB.LOG")
    outputs.extend([cstubs, cycstubs, log_file])

    out_dir = cstubs.dirname

    # Inputs
    transitive_inputs = []
    cc_includes = []

    for dep in ctx.attr.deps:
        if CcInfo in dep:
            cc_ctx = dep[CcInfo].compilation_context
            transitive_inputs.append(cc_ctx.headers)
            cc_includes.extend(cc_ctx.includes.to_list())
            cc_includes.extend(cc_ctx.quote_includes.to_list())
            cc_includes.extend(cc_ctx.system_includes.to_list())
        transitive_inputs.append(dep[DefaultInfo].files)

    inputs_depset = depset(
        direct = [src],
        transitive = transitive_inputs + [cc_toolchain.all_files],
    )

    # Construct command arguments
    include_args = []
    seen_includes = {}

    def add_include(path):
        if path not in seen_includes:
            seen_includes[path] = True
            include_args.append("-I" + path)

    for inc in cc_includes:
        add_include(inc)

    # Legacy/Manual includes from attribute
    for inc in ctx.attr.includes:
        expanded = ctx.expand_location(inc, targets = ctx.attr.deps)
        for path in expanded.split(" "):
            if path:
                add_include(path)

    # buildlib args
    args = ctx.actions.args()
    args.add("-d", out_dir)
    args.add("-cc", c_compiler_path)
    args.add("-log", log_file)
    args.add("-cstubs", cstubs)
    args.add("-cycstubs", cycstubs)
    args.add("-v")

    # Make only the headers of the target platform.
    args.add_all(ctx.attr.outs, before_each = "-h")

    # Add includes directly (they are strings like -I...)
    args.add_all(include_args)

    # buildlib passes the flags it doesn't know to the preprocessor.
    args.add_all(BUILDLIB_COPTS)

    args.add(src)

    ctx.actions.run(
        outputs = outputs,
        inputs = inputs_depset,
        executable = buildlib_tool,
        arguments = [args],
        mnemonic = "BuildLib",
        progress_message = "Generating Cyclone bindings for " + src.path,
    )

    return DefaultInfo(files = depset(outputs))

_buildlib = rule(
    implementation = _buildlib_impl,
    attrs = {
        "src": attr.label(allow_single_file = True, mandatory = True),
        "deps": attr.label_list(),
        "includes": attr.string_list(),
        "outs": attr.string_list(),
        "buildlib_tool": attr.label(executable = True, cfg = "exec", mandatory = True),
        "_cc_toolchain": attr.label(default = Label("@rules_cc//cc:current_cc_toolchain")),
    },
    fragments = ["cpp"],
    toolchains = use_cc_toolchain(),
)

def buildlib(name, src, hdrs, stage = None, visibility = None, deps = [], includes = [], **kwargs):
    """Generate Cyclone bindings.

    Args:
        name: The name of the rule.
        src: The source file.
        hdrs: The header files.
        stage: The stage of the build.
        visibility: The visibility of the rule.
        deps: The dependencies.
        includes: The include directories.
        **kwargs: The attributes that every rule has.
    """
    _buildlib(
        name = name,
        src = src,
        outs = hdrs,
        deps = deps,
        includes = includes,
        buildlib_tool = _tool("buildlib", stage),
        visibility = visibility,
        **kwargs
    )
