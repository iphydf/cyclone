"""List the diagnostics in the compiler that no test expects.

A call to Warn::error, Warn::warning or a variant counts as tested when the text
before its first argument is in an expectation here. It's an approximation:
it misses messages built from several strings, and a short text can match by
chance. unreachable.txt lists the calls that no test can reach.

Usage, from the cyclone directory: python3 testsuite/diagnostics/coverage.py [-v]
"""

import glob
import re
import sys
from dataclasses import dataclass

CALL = re.compile(
    r"\b(warn2?|err2?|warning2?|error2?|expr_err|err_and_explain|err_null)\s*\([^;\"]*?\"((?:[^\"\\]|\\.)*)\"")
# A string, which stays, or a comment, which doesn't have calls that count.
STRING_OR_COMMENT = re.compile(r'"(?:[^"\\\n]|\\.)*"|/\*.*?\*/|//[^\n]*', re.S)


def blank_comments(source: str) -> str:
    """Put spaces for the comments, so the line numbers stay."""
    def blank(match: re.Match[str]) -> str:
        text = match.group(0)
        return text if text.startswith('"') else re.sub(r"[^\n]", " ", text)
    return STRING_OR_COMMENT.sub(blank, source)


@dataclass(frozen=True)
class Site:
    file: str
    line: int
    kind: str
    text: str


def sites() -> list[Site]:
    found = []
    for path in sorted(glob.glob("library/compiler/*.cy[cly]")):
        with open(path, encoding="utf-8", errors="replace") as f:
            source = blank_comments(f.read())
        for match in CALL.finditer(source):
            name, literal = match.groups()
            text = re.split(r"%[a-z]|\\n", literal)[0].strip().replace('\\"', '"').replace("%%", "%")
            if len(text) < 6:
                continue
            line = source.count("\n", 0, match.start()) + 1
            kind = "warning" if name.startswith("warn") else "error"
            found.append(Site(path, line, kind, text))
    return found


def tested_text() -> str:
    texts = []
    for path in glob.glob("testsuite/diagnostics/*.cyc"):
        with open(path, encoding="utf-8") as f:
            texts += re.findall(r"\{\{(.*?)\}\}", f.read())
    return "\n".join(texts)


def unreachable() -> set[tuple[str, str]]:
    listed = set()
    with open("testsuite/diagnostics/unreachable.txt", encoding="utf-8") as f:
        for line in f:
            entry = line.split("  #")[0].strip()
            if entry and not entry.startswith("#"):
                file, text = entry.split(": ", 1)
                listed.add((file, text))
    return listed


def main(verbose: bool) -> None:
    tested = tested_text()
    listed = unreachable()
    found = sites()
    all_sites = [s for s in found if (s.file, s.text) not in listed]
    for file, text in sorted(listed - {(s.file, s.text) for s in found}):
        print(f"unreachable.txt: no such call: {file}: {text}")
    untested = [s for s in all_sites if s.text not in tested]
    for kind in ("error", "warning"):
        n = sum(1 for s in all_sites if s.kind == kind)
        u = sum(1 for s in untested if s.kind == kind)
        print(f"{kind}s: {n - u} of {n} call sites tested")
    if verbose:
        for s in untested:
            print(f"{s.file}:{s.line}: {s.kind}: {s.text}")


if __name__ == "__main__":
    main("-v" in sys.argv[1:])
