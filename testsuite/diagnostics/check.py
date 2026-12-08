"""Check the diagnostics for a test file against the file.

A comment on a line gives the diagnostics the compiler reports there:

    let alias<`r> int *`r y = x;  // expect-error {{alias requires pointer type}}
    int @p = q;                   // expect-warning {{inserted null check}}

`expect-error@+1` and `expect-warning@-1` are for the next and the previous
line. A line can have more than one. An expectation matches a diagnostic of
the same kind on the same line when the message contains the text in braces.
Every diagnostic must be expected. The compiler only prints warnings for a
file without errors, so warnings are tested in files without errors.

The output ends with the line `exit status: N` for the compiler's exit status.
It must be 1 for a file that expects an error and 0 for any other.

Usage: check.py TEST_FILE COMPILER_OUTPUT
"""

import re
import sys
from dataclasses import dataclass

EXPECT = re.compile(r"expect-(error|warning)(?:@([+-]\d+))?\s*\{\{(.*?)\}\}")
DIAGNOSTIC = re.compile(r"^(\S+?):(\d+):(\d+): (.*)$")
# Lines that mean the compiler itself failed, not the test file.
CRASH = re.compile(r"Internal Compiler Error|uncaught exception|unexpected exception")
WARNINGS_START = "***Warnings***"
WARNINGS_END = "**************"
EXIT_STATUS = re.compile(r"^exit status: (\d+)$")


@dataclass(frozen=True)
class Expected:
    kind: str
    line: int
    text: str


@dataclass(frozen=True)
class Diagnostic:
    kind: str
    file: str
    line: int
    message: str


def parse_expectations(source: str) -> list[Expected]:
    expected = []
    for number, line in enumerate(source.splitlines(), start=1):
        for match in EXPECT.finditer(line):
            kind, offset, text = match.groups()
            expected.append(Expected(kind, number + int(offset or "0"), text))
    return expected


def parse_output(output: str) -> tuple[list[Diagnostic], list[str], int | None]:
    """Return the diagnostics, the crash lines and the exit status.

    A long message goes on over several lines, which get joined.
    """
    diagnostics: list[Diagnostic] = []
    crashes = []
    status = None
    kind = "error"
    for line in output.splitlines():
        if line == WARNINGS_START:
            kind = "warning"
        elif line == WARNINGS_END:
            kind = "error"
        elif match := EXIT_STATUS.match(line):
            status = int(match.group(1))
        elif CRASH.search(line):
            crashes.append(line)
        elif match := DIAGNOSTIC.match(line):
            file, number, _, message = match.groups()
            diagnostics.append(Diagnostic(kind, file, int(number), message))
        elif diagnostics and line.strip() and line != "COMPILATION FAILED!":
            last = diagnostics[-1]
            diagnostics[-1] = Diagnostic(last.kind, last.file, last.line,
                                         f"{last.message} {line.strip()}")
    return diagnostics, crashes, status


def normalize(text: str) -> str:
    return " ".join(text.split())


def compare(test_file: str, expected: list[Expected],
            diagnostics: list[Diagnostic]) -> list[str]:
    """Return one line per difference."""
    unmatched = list(diagnostics)
    problems = []
    for e in expected:
        match = next((d for d in unmatched
                      if d.kind == e.kind and d.line == e.line and d.file.endswith(test_file)
                      and normalize(e.text) in normalize(d.message)), None)
        if match is None:
            problems.append(f"{test_file}:{e.line}: missing {e.kind}: {e.text}")
        else:
            unmatched.remove(match)
    for d in unmatched:
        problems.append(f"{d.file}:{d.line}: unexpected {d.kind}: {normalize(d.message)}")
    return problems


def main(test_file: str, output_file: str) -> int:
    with open(test_file, encoding="utf-8") as f:
        expected = parse_expectations(f.read())
    with open(output_file, encoding="utf-8") as f:
        diagnostics, crashes, status = parse_output(f.read())
    problems = [f"compiler crashed: {line}" for line in crashes]
    want = 1 if any(e.kind == "error" for e in expected) else 0
    if status != want:
        problems.append(f"compiler exit status: {status}, expected {want}")
    problems += compare(test_file, expected, diagnostics)
    for problem in problems:
        print(problem)
    return 1 if problems else 0


if __name__ == "__main__":
    sys.exit(main(sys.argv[1], sys.argv[2]))
