# 01 Terminal Calculator

A command-line calculator written in C supporting decimal arithmetic, input validation, error handling, and continuous calculations.

## Features

- **Operations:** Addition (`+`), subtraction (`-`), multiplication (`*`, `x`, `X`), and division (`/`)
- **Decimal support:** Uses `double` operands and `%g` output formatting
- **Error handling:**
  - Guards against division by zero
  - Rejects unsupported operators cleanly
  - Validates numeric input (`scanf` return checks), flushes invalid `stdin` input, and handles `EOF` safely
- **Continuous loop:** Perform multiple calculations without restarting (`y`/`n`)

## Build & Run

Compile with `gcc`:

```sh
gcc -Wall -Wextra 1.c -o calc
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
Enter the first number: 5
Enter the operation you want to perform: /
Enter the second number: 2
The answer is : 2.5
Do you want to continue ? (y/n) : y
Enter the first number: 10
Enter the operation you want to perform: /
Enter the second number: 0
Error: cannot divide by zero
Do you want to continue ? (y/n) : n
```
