# MiniC: interpreter and RISC-V compiler

An interpreter and a RISC-V 64 code generator for MiniC, a small subset of C, written in Python with ANTLR4.

Author: Mohamed Hamed MOHAMED AHMED. I built it in spring 2025 for the course MIF08 (Compilation et traduction de programmes), taught by [Matthieu Moy](https://matthieu-moy.fr/) at Université Claude Bernard Lyon 1. It is based on the framework provided by the course.

> If you are taking MIF08: the course rules do not allow you to use another student's code in graded labs.

## Labs

This repository covers the labs that make up the compiler. The specifications are on the [course lab page](https://forge.univ-lyon1.fr/matthieu.moy/mif08); I followed the [2024-2025 edition](https://forge.univ-lyon1.fr/matthieu.moy/mif08-2025).

| Lab | Topic | Main files |
| --- | --- | --- |
| [Lab 2](https://matthieu-moy.fr/cours/mif08/tp2.pdf) | Interpreter and types | `TypingAndInterpret/` |
| [Lab 4](https://matthieu-moy.fr/cours/mif08/tp4.pdf) | RISC-V code generation and register allocation | `CodeGen/` |
| [Lab 5](https://matthieu-moy.fr/cours/mif08/tp5for.pdf) | C-like `for` loop and `continue` | `MiniC.g4`, both visitors, `CodeGen/` |

## How it works

```mermaid
flowchart LR
  S[MiniC program] --> P[Lexer and parser<br/>ANTLR4]
  P --> T[Static typing]
  T --> I[Interpreter]
  T --> G[3-address code]
  G --> A[Register allocation:<br/>naive, all-in-memory, hybrid]
  A --> R[RISC-V assembly]
```

The language has `int`, `float`, `bool` and `string`, conditionals and loops. The code generator covers integers and booleans.

## What I wrote and what the course provided

Most of the lines in this repository come from the course framework.

| Component | Provided by the course | My contribution |
| --- | --- | --- |
| Grammar | Base MiniC | `for` loop and `continue` |
| Typing | Complete type checker | Rules for `for` and `continue` |
| Interpreter | Structure, expressions | Variables, modulo, assignments, control flow, `for`, `continue` |
| Code generator | Skeleton, RISC-V library (`Lib/`) | Expressions, comparisons, control flow, `for`, `continue` |
| Allocation | Naive allocator, slot computation | Instruction rewriting for all-in-memory and hybrid |
| Tests | Infrastructure, `tests/provided/` | More than a hundred programs in `tests/students/` |

The commits after `before-continue-fix` date from December 2026 and were made with the AI assistant Claude Code: the `continue` fix and its tests, C23 support in `printlib.h`, the type stub and documentation.

## Usage

The course Docker image contains every tool (ANTLR4, pyright, the RISC-V GCC and the `spike` simulator):

```sh
docker run --rm -it --platform linux/amd64 -v "$PWD/MiniC:/home/compil" -w /home/compil mmoy/riscv-latex-python:latest bash -l
```

Then, inside the container:

```sh
make antlr                                            # generate the lexer and parser
python3 MiniCC.py --mode eval program.c               # interpret a program
python3 MiniCC.py --mode codegen-linear --reg-alloc hybrid program.c   # compile it to RISC-V
make test                                             # type checks and full test suite
```

## Differences from C and known bug

- `continue` restarts the innermost `for` loop and ignores `while` loops, as Lab 5 requires.
- `&&` and `||` always evaluate both operands, as in the provided interpreter.
- An `int` has 64 bits in the generated code and no bound in the interpreter.
- Known bug: in the interpreter, `/` and `%` can be wrong when the dividend exceeds 2^53, because the quotient goes through a floating-point number. The generated code is exact.

## Related experiment

[minic-differential-testing](https://github.com/mdhamed238/minic-differential-testing) compares the interpreter, the compiler and GCC on 500 random programs. It confirmed the original `continue` defect and validated its fix.
