# 01 Terminal Calculator

A command-line calculator written in C supporting decimal arithmetic, input validation, error handling, previous-answer reuse, and continuous calculations.

## Features

- **Operations:** Addition (`+`), subtraction (`-`), multiplication (`*`, `x`, `X`), division (`/`), modulo (`%`), and power (`^`)
- **Decimal support:** Uses `double` operands and `%g` output formatting
- **Previous answer reuse:** Type `ans` (or `ANS`) for either operand to reuse the last valid result
- **Error handling:**
  - Guards against division and modulo by zero
  - Catches undefined/overflow power results (e.g., `0^-1` or `(-2)^0.5`)
  - Rejects unsupported operators cleanly
  - Validates numeric input via `strtod`, flushes invalid `stdin` input, and handles `EOF` safely
- **Session summary:** Displays total calculations and errors upon exit

## Build & Run

Compile with `gcc` (link the math library with `-lm`):

```sh
gcc -Wall -Wextra 1.c -lm -o calc
```

Run:

```sh
# Windows
calc.exe

# Linux / macOS
./calc
```

## Example Usage

```text
=== Terminal Calculator ===
Supported operators: +  -  * (or x/X)  /  %  ^
Tip: type 'ans' for any number after your first result.

Enter the first number: 5
Enter the operation you want to perform: ^
Enter the second number: 2
The answer is : 25
Do you want to continue ? (y/n) : y
Enter the first number [or 'ans' = 25]: ans
Enter the operation you want to perform: %
Enter the second number [or 'ans' = 25]: 7
The answer is : 4
Do you want to continue ? (y/n) : n

Session summary: 2 calculation(s), 0 error(s).
```
