# 📓 C++ Complete Guide — Handwritten Notes

A complete, beginner-friendly C++ guide in handwritten-notes style: clear notes in easy language, and **runnable code for every concept** — every example compiles and runs on its own, with the expected output written in the file.

**Live notes:** https://cpp-complete-guide-notes.vercel.app

> 📌 This guide currently lives as the `cpp-guide/` folder inside the [c_language](https://github.com/CEOPROFILEOFFICIAL/c_language) repository. A standalone repository will be created by the owner later, and this folder will move there.

## ✨ What's inside

- **19 chapters**, from `Hello, C++!` to OOP, STL, smart pointers and interview prep
- **36 runnable examples** — one folder per chapter, comments in easy language, expected output in every file
- **10 written note chapters** with tables, diagrams, key points and common mistakes
- **6 practice exercises with solutions**, plus extra challenges
- **A live notes website** (`site/`) styled like a ruled notebook — chapter accordion, search, copy buttons

## 📚 Table of contents

| # | Chapter | Examples | Notes |
|---|---|---|---|
| 01 | Basics — hello & input/output | `examples/01-basics/` | [Notes 01](notes/01-basics-and-variables.md) |
| 02 | Variables & data types | `examples/02-variables/` | [Notes 01](notes/01-basics-and-variables.md) |
| 03 | Operators | `examples/03-operators/` | [Notes 02](notes/02-operators-conditionals-loops.md) |
| 04 | Conditionals (if / switch / ternary) | `examples/04-conditionals/` | [Notes 02](notes/02-operators-conditionals-loops.md) |
| 05 | Loops (for / while / do-while) | `examples/05-loops/` | [Notes 02](notes/02-operators-conditionals-loops.md) |
| 06 | Functions, overloading, recursion | `examples/06-functions/` | [Notes 03](notes/03-functions-arrays-strings.md) |
| 07 | Arrays (1D & 2D) | `examples/07-arrays/` | [Notes 03](notes/03-functions-arrays-strings.md) |
| 08 | Strings | `examples/08-strings/` | [Notes 03](notes/03-functions-arrays-strings.md) |
| 09 | Pointers | `examples/09-pointers/` | [Notes 04](notes/04-pointers-references-structures.md) |
| 10 | References | `examples/10-references/` | [Notes 04](notes/04-pointers-references-structures.md) |
| 11 | Structures & enums | `examples/11-structures/` | [Notes 04](notes/04-pointers-references-structures.md) |
| 12 | OOP — classes, constructors, inheritance, polymorphism, encapsulation, abstraction | `examples/12-oop/` | [Notes 05](notes/05-oop.md) |
| 13 | Operator overloading | `examples/13-operator-overloading/` | [Notes 06](notes/06-operator-overloading-and-templates.md) |
| 14 | Templates | `examples/14-templates/` | [Notes 06](notes/06-operator-overloading-and-templates.md) |
| 15 | STL — vector, map, set, stack, queue, algorithms, lambdas | `examples/15-stl/` | [Notes 07](notes/07-stl.md) |
| 16 | File handling | `examples/16-file-handling/` | [Notes 08](notes/08-file-and-exception-handling.md) |
| 17 | Exception handling | `examples/17-exceptions/` | [Notes 08](notes/08-file-and-exception-handling.md) |
| 18 | Memory management & smart pointers | `examples/18-memory/` | [Notes 09](notes/09-memory-management.md) |
| 19 | Interview & exam topics (const, static, Big-O, common mistakes) | `examples/19-interview/` | [Notes 10](notes/10-interview-exam-guide.md) |

## 🚀 How to use this guide

1. **Read** the notes chapter (or open the live notes site).
2. **Run** the matching example and compare with the expected output in the file.
3. **Change** values and re-run — breaking things on purpose is the fastest teacher.
4. **Practise** with the [exercises](exercises/README.md), then check the solutions.

### Compile and run one example

```bash
g++ -std=c++17 -Wall -Wextra -o hello examples/01-basics/hello_io.cpp
./hello
```

On Windows with MinGW, the executable is `hello.exe` — run it as `.\hello.exe` in PowerShell.

### Compile and run everything (42 programs)

```bash
bash run_all.sh
```

This compiles and runs every example and exercise solution, and reports a pass/fail count. All programs use fixed sample values, so none of them wait for keyboard input.

## 🗂️ Folder structure

```
cpp-guide/
├── README.md          ← you are here
├── run_all.sh         ← compiles + runs every program
├── notes/             ← 10 written note chapters (Markdown)
├── examples/          ← 36 runnable examples in 19 chapter folders
│   ├── 01-basics/
│   ├── 02-variables/
│   └── …
├── exercises/         ← practice questions + solutions/
└── site/              ← live notes website (HTML/CSS/JS, no dependencies)
    ├── index.html
    ├── styles.css
    └── app.js
```

## 🎨 Micro-interactions on the notes site

From the standing design checklist, the interactions that genuinely fit a notes site:

- **Accordion Reveal** — chapters open smoothly, inner content fades in
- **Search Expand** — the search icon unrolls into an input that filters chapters live (press `/` to open, `Esc` to close)
- **Copy-to-Check Morph** — copy buttons flip to "✓ Copied", then revert
- **Staggered List Cascade** — chapters enter with a 50 ms directional offset
- **Toast Stack** — copy/expand feedback stacks politely (`aria-live`)

Accessibility and performance rules are honoured throughout: `prefers-reduced-motion` shows final states instantly, everything is keyboard-operable with visible focus, touch targets are at least 44 px, content is fully readable with JavaScript disabled (static-first), and there are no external fonts or libraries — the site is three small files. A skeleton-loading shimmer was deliberately **not** used: the content is static, so faking a loading state would be dishonest.

## ✍️ About

Original notes and code by **Chaudhary Muhammad Ahmad** — BCS student at COMSATS University Abbottabad. Written to make C++ feel like a friend's notebook, not a textbook.

## 📄 Licence

MIT — learn from it, share it, build on it.
