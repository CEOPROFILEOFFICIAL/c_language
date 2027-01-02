# 💻 C Language — Basics to Advanced Concepts

A complete, beginner-friendly collection of **C programming** examples, covering
every basic concept and the most commonly used library functions. Each file is a
standalone, compilable program with clear comments explaining the concept step by step.

> Built by **Chaudhary Muhammad Ahmad** — BCS student, COMSATS University Abbottabad.

---

## 📚 Table of Contents

| # | File | Concept Covered |
|---|------|-----------------|
| 01 | [01_hello_world.c](01_hello_world.c) | First program, `main()`, `printf()` |
| 02 | [02_variables_and_data_types.c](02_variables_and_data_types.c) | `int`, `float`, `double`, `char`, `sizeof` |
| 03 | [03_input_output.c](03_input_output.c) | `printf()` and `scanf()` — input & output |
| 04 | [04_operators.c](04_operators.c) | Arithmetic, relational, logical, assignment operators |
| 05 | [05_if_else_and_switch.c](05_if_else_and_switch.c) | `if-else` ladder, `switch`, ternary operator |
| 06 | [06_loops.c](06_loops.c) | `for`, `while`, `do-while`, `break`, `continue`, nested loops |
| 07 | [07_functions.c](07_functions.c) | Function declaration, definition, parameters, return values |
| 08 | [08_recursion.c](08_recursion.c) | Recursion — factorial & Fibonacci |
| 09 | [09_arrays.c](09_arrays.c) | 1D and 2D arrays, sum, average, max/min |
| 10 | [10_strings.c](10_strings.c) | Strings & `string.h` — `strlen`, `strcpy`, `strcat`, `strcmp` |
| 11 | [11_pointers.c](11_pointers.c) | Pointers, `&` and `*`, call by reference, swap function |
| 12 | [12_structures.c](12_structures.c) | `struct`, array of structures, pointer to structure (`->`) |
| 13 | [13_file_handling.c](13_file_handling.c) | File handling — `fopen`, `fprintf`, `fgets`, `fclose` |
| 14 | [14_dynamic_memory.c](14_dynamic_memory.c) | `malloc`, `calloc`, `realloc`, `free` |
| 15 | [15_library_functions.c](15_library_functions.c) | `math.h`, `ctype.h`, `stdlib.h` — common library functions |

---

## ▶️ How to Compile and Run

You need a C compiler such as **GCC**. Compile any file like this:

```bash
gcc 01_hello_world.c -o hello
./hello
```

On Windows:

```bash
gcc 01_hello_world.c -o hello.exe
hello.exe
```

> ⚠️ For `15_library_functions.c` (uses `math.h`), add `-lm` on Linux:
> ```bash
> gcc 15_library_functions.c -o lib -lm
> ./lib
> ```

To compile with all warnings enabled (recommended while learning):

```bash
gcc -Wall -Wextra 06_loops.c -o loops
./loops
```

---

## 🗺️ Suggested Learning Path

Follow the files in order — each concept builds on the previous one:

1. **Start:** Hello World → Variables → Input/Output → Operators
2. **Control flow:** If-Else & Switch → Loops
3. **Building blocks:** Functions → Recursion → Arrays → Strings
4. **Advanced basics:** Pointers → Structures → File Handling → Dynamic Memory
5. **Library power:** Common library functions (`math.h`, `ctype.h`, `stdlib.h`)

---

## 🛠️ Concepts Summary

- **Data types:** `int`, `float`, `double`, `char`
- **Input/Output:** `printf`, `scanf`, format specifiers (`%d`, `%f`, `%c`, `%s`)
- **Operators:** arithmetic, relational, logical, assignment, increment/decrement
- **Decisions:** `if`, `else if`, `else`, `switch-case`, ternary `? :`
- **Loops:** `for`, `while`, `do-while`, `break`, `continue`
- **Functions:** prototypes, parameters, return types, recursion
- **Arrays & strings:** 1D/2D arrays, string library functions
- **Pointers:** addresses, dereferencing, call by reference
- **Structures:** grouping different data types together
- **Files:** reading and writing text files
- **Memory:** dynamic allocation with `malloc`/`calloc`/`realloc`/`free`

---

⭐ If this repository helped you learn C, consider giving it a star!

---

## 📘 New: C++ Complete Guide (handwritten-notes style)

A complete, original **C++ guide** now lives in [`cpp-guide/`](cpp-guide/README.md):
handwritten-style notes, **36 runnable examples** covering basics → OOP → STL →
file handling → exceptions → memory → interview topics, practice exercises with
solutions, and a live notes website.

- 🌐 **Live notes:** https://cpp-complete-guide-notes.vercel.app
- 📂 **Guide:** [cpp-guide/README.md](cpp-guide/README.md)
- ✅ Every example compiles and runs: `bash cpp-guide/run_all.sh` (42/42 passed)
