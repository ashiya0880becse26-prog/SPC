# Structured Programming Concepts – C Practicals

This folder contains the C source files for Practicals 1–30, extracted from the uploaded practical file.

## Files

- `Practical1.c` through `Practical30.c` — one source file for each practical.

## Compile and run

On macOS or Linux, open Terminal in this folder and compile a practical with Clang or GCC:

```bash
clang Practical1.c -o Practical1
./Practical1
```

For programs using `math.h` (Practicals 9 and 12), link the math library when using GCC/Linux:

```bash
gcc Practical9.c -o Practical9 -lm
./Practical9
```

## Practicals containing multiple programs

Practicals 15, 16, 18, 20, and 22 contain multiple independent programs in the practical file. Since a C source file can only have one active `main()` function, these files use the `PRACTICAL_PART` compile-time selector. The default is Part 1.

Example for Part 2 of Practical 15:

```bash
clang -DPRACTICAL_PART=2 Practical15.c -o Practical15
./Practical15
```

Use `PRACTICAL_PART=1`, `2`, or `3` as applicable:

- Practical 15: Parts 1–2
- Practical 16: Parts 1–2
- Practical 18: Parts 1–3
- Practical 20: Parts 1–3
- Practical 22: Parts 1–2

## Notes

- The source files are named `Practical1.c`, `Practical2.c`, …, `Practical30.c`.
- Practical 11's `while` loop braces were arranged so the loop correctly repeats the addition and increment statements.
- The practicals are provided as source code; generated executables are not included.
