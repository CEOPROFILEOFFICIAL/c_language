# 🎓 Student Grade Manager (C)

A complete, menu-driven **student grade manager** written in pure C — the
"putting it all together" project for this repository. It combines the
concepts from the lessons (structures, arrays, strings, pointers, dynamic
memory and file handling) into one real, tested program.

> Built by **Chaudhary Muhammad Ahmad** — BCS student, COMSATS University Abbottabad.
> Part of the [c_language](../../) learning repository. There is no website
> for this project — it is a terminal program you compile and run yourself.

---

## ✨ Features

- **Add students** with marks for 5 subjects (each mark checked: 0–100)
- **Automatic results** — average, letter grade (A–F) and PASS/FAIL per student
- **Class report** sorted best-first, with class average, highest and lowest
- **Search** by name — part of the name is enough, capital letters don't matter
- **Saves to a file** (`students.txt`) and loads automatically on the next run,
  so your class is still there tomorrow
- **Safe input** — whole-line reading, invalid names/marks are rejected with a
  clear message instead of crashing
- **Grows as needed** — the student list is a dynamic array (`realloc`), tested
  with 200 students
- **`--demo` mode** — see a full sample report instantly, no typing needed
- **27 automatic tests** covering validation, grades, search, sorting,
  statistics, save/load and memory growth

## 🖥️ Demo output

```text
$ ./student_grade_manager --demo
Student Grade Manager - demo class report

Name                      S1  S2  S3  S4  S5   Result
--------------------------------------------------------------------
Chaudhary Muhammad Ahmad  92  88  95  90  94   avg  91.80   grade A   PASS
Sara Khan                 85  79  88  82  90   avg  84.80   grade B   PASS
Ali Raza                  64  58  71  66  60   avg  63.80   grade D   PASS
Zainab Fatima             45  52  38  49  55   avg  47.80   grade E   PASS
Bilal Ahmed               30  25  41  28  35   avg  31.80   grade F   FAIL
--------------------------------------------------------------------
Students: 5   Passed: 4   Failed: 1
Class average: 64.00   Highest: 91.80   Lowest: 31.80

Search for "sara" found: Sara Khan
```

## ▶️ How to run

You need a C compiler such as **GCC**.

**Easiest — from the repository root:**

```bash
make demo        # compile and show the sample report
make test        # compile everything and run all automatic tests
./build/student_grade_manager   # interactive menu
```

**Or compile just this project by hand:**

```bash
cd projects/student_grade_manager
gcc -std=c11 -Wall -Wextra main.c grade_manager.c -o student_grade_manager
./student_grade_manager          # interactive menu
./student_grade_manager --demo   # sample report
```

On Windows, replace `./student_grade_manager` with `student_grade_manager.exe`.

## 📂 Project structure

```text
student_grade_manager/
├── grade_manager.h        Public interface: Student, GradeBook, function list
├── grade_manager.c        The library: validation, grades, search, sort,
│                          statistics, save/load — one small job per function
├── main.c                 The menu program and --demo mode
├── test_grade_manager.c   27 automatic tests for the library
└── README.md              This file
```

The code is split on purpose: `grade_manager.c` knows nothing about menus or
printing, so the tests can check the logic directly, and `main.c` only handles
talking to the user. That is how real C projects stay easy to change.

## 🧠 How it works

- A **student** is a `struct` with a name and an array of 5 marks.
- The **class** is a dynamic array of students. When it fills up, `realloc`
  doubles it — the old pointer is kept until the new memory is confirmed, so a
  failed allocation can never leak or lose the list.
- **Grades:** A ≥ 90, B ≥ 80, C ≥ 70, D ≥ 60, E ≥ 40 (pass), F below 40.
- **Search** compares letters case-insensitively and matches any part of a name.
- **Sorting** uses the standard library `qsort` with a comparison function that
  orders by average, highest first.
- **Saving** writes one student per line as `Name|m1,m2,m3,m4,m5`. Loading
  skips damaged lines instead of crashing, so a half-edited file is safe.

## ✅ Tests

```bash
make test    # from the repository root
```

This compiles all 15 lessons plus this project, runs every lesson, runs the
27 grade-manager tests, and checks the demo report. The same checks run
automatically on GitHub (Actions) for every push — see the CI badge/workflow
in `.github/workflows/ci.yml`.

## 🎯 Concepts practised

| Concept | Where |
|---|---|
| Structures & arrays of structures | `Student`, `GradeBook` |
| Strings & `ctype.h` | name validation, case-insensitive search |
| Pointers & call by reference | every `gm_*` function |
| Dynamic memory | growing array with `malloc`/`realloc`/`free` |
| File handling | `gm_save` / `gm_load` with `fopen`, `fprintf`, `fgets` |
| Sorting with `qsort` | best-first class report |
| Input validation | marks 0–100, safe names, whole-line input |
| Multi-file programs | header + library + main + tests |
| Automatic testing & CI | `test_grade_manager.c`, `make test`, GitHub Actions |

## 🔭 Ideas to extend it

- Edit or delete a student from the menu
- Subject names instead of S1–S5
- Export the report as a CSV file for Excel
- A grade distribution chart (how many A, B, C…)

---

⭐ If this project helped you learn C, consider giving the repository a star!
