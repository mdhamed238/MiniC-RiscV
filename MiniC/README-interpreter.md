# MiniC interpreter and typechecker

MIF08 / CAP / CS444 2024-25

# Authors

Mohamed Hamed MOHAMED AHMED

# Howto

`make test-interpret FILTER='TypingAndInterpret/tests/provided/examples/test_print_int.c'` for a single run

`make test` to test all the files in `*/tests/*` according to `EXPECTED` results.

You can select the files you want to test by using `make test FILTER='TypingAndInterpret/**/*bad*.c'` (`**` means
"any number of possibly nested directories").

# Test design

The main objective was to cover as many test cases as possible to make sure that the interpreter is working as expected.

# Design choices

I attentively followed the instructions of the Labwork and i was able to quickly understand what must be done and how it should be.
My implementation is an abstract representation of the ANTLR grammar for MiniC language.

# Semantic choices that differ from C

- `continue` restarts the innermost `for` loop and ignores `while` loops, as required by the lab 5 specification.
- `&&` and `||` always evaluate both operands (no short-circuit), as in the provided interpreter: `x != 0 && 10 / x > 1` stops with "Division by 0" when `x` is 0.

# Known bugs

- Integer `/` and `%` can be wrong when the dividend exceeds 2^53 in absolute value, because the quotient goes through a Python float: `9007199254740993 / 1` gives `9007199254740992`. The generated RISC-V code uses 64-bit integer division and gives the exact result.
