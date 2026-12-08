import unittest

from check import Diagnostic, Expected, compare, parse_expectations, parse_output

OUTPUT = """\
cyclone/testsuite/diagnostics/t.cyc:3:2: returns value of type int but requires int *
  int and int * are not compatible.
cyclone/testsuite/diagnostics/t.cyc:5:1: undeclared identifier x

COMPILATION FAILED!
***Warnings***
cyclone/testsuite/diagnostics/t.cyc:7:4: inserted null check
**************
exit status: 1
"""


class CheckTest(unittest.TestCase):
    def test_expectations(self) -> None:
        source = "a;  // expect-error {{one}} expect-warning {{two}}\n// expect-error@+1 {{three}}\nb;\n"
        self.assertEqual(parse_expectations(source), [
            Expected("error", 1, "one"),
            Expected("warning", 1, "two"),
            Expected("error", 3, "three"),
        ])

    def test_output(self) -> None:
        diagnostics, crashes, status = parse_output(OUTPUT)
        f = "cyclone/testsuite/diagnostics/t.cyc"
        self.assertEqual(diagnostics, [
            Diagnostic("error", f, 3,
                       "returns value of type int but requires int * int and int * are not compatible."),
            Diagnostic("error", f, 5, "undeclared identifier x"),
            Diagnostic("warning", f, 7, "inserted null check"),
        ])
        self.assertEqual(crashes, [])
        self.assertEqual(status, 1)

    def test_crash(self) -> None:
        _, crashes, status = parse_output("Internal Compiler Error: oops\n")
        self.assertEqual(crashes, ["Internal Compiler Error: oops"])
        self.assertIsNone(status)

    def test_compare(self) -> None:
        diagnostics, _, _ = parse_output(OUTPUT)
        expected = [
            Expected("error", 3, "are not compatible"),
            Expected("warning", 7, "null check"),
            Expected("error", 9, "not there"),
        ]
        self.assertEqual(compare("testsuite/diagnostics/t.cyc", expected, diagnostics), [
            "testsuite/diagnostics/t.cyc:9: missing error: not there",
            "cyclone/testsuite/diagnostics/t.cyc:5: unexpected error: undeclared identifier x",
        ])


if __name__ == "__main__":
    unittest.main()
