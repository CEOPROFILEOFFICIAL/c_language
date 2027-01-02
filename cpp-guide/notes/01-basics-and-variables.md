# 📓 Notes 01 — Basics, Variables & Data Types

> **One-line summary:** A C++ program starts at `main()`, prints with `std::cout`, reads with `std::cin`, and stores data in typed variables.

## The skeleton of every program

```cpp
#include <iostream>          // brings in cout / cin

int main() {                 // program starts here
    std::cout << "Hello!\n"; // print text
    return 0;                // 0 = success
}
```

- `#include` = "borrow ready-made tools from a library".
- `std::` = "this belongs to the standard library".
- Every statement ends with `;` — forgetting it is the #1 beginner error.

## Input and output

| Job | Code | Memory trick |
|---|---|---|
| Print | `std::cout << value;` | arrows point **out** to the screen |
| Read | `std::cin >> value;` | arrows point **in** to the variable |
| New line | `"\n"` or `std::endl` | `\n` is faster; `endl` also flushes |

## Variables = named boxes

```
   marks                percentage             grade
  ┌───────┐            ┌──────────┐           ┌─────┐
  │  92   │            │   92.5   │           │ 'A' │
  └───────┘            └──────────┘           └─────┘
    int                   double                char
```

## Data types you will use daily

| Type | Stores | Example | Typical size |
|---|---|---|---|
| `int` | whole numbers | `int marks = 92;` | 4 bytes |
| `double` | decimals (precise) | `double pi = 3.14159;` | 8 bytes |
| `float` | decimals (less precise) | `float t = 36.6f;` | 4 bytes |
| `char` | one character | `char grade = 'A';` | 1 byte |
| `bool` | true / false | `bool passed = true;` | 1 byte |
| `std::string` | text | `std::string name = "Ahmad";` | varies |
| `long long` | very big whole numbers | `long long big = 9000000000LL;` | 8 bytes |

## Key points ⭐

- Declare before use: `int marks;` then `marks = 92;` — or both together: `int marks = 92;`
- `const` locks a value forever: `const double PI = 3.14159;`
- `auto` lets the compiler guess the type: `auto total = 40 + 2;` → `int`
- Casting changes type: `static_cast<double>(7) / 2` → `3.5`
- Names: letters, digits, `_`; cannot start with a digit; case-sensitive (`marks` ≠ `Marks`).

## Common mistakes ⚠️

1. `'A'` (char, single quotes) vs `"A"` (string, double quotes) — not the same!
2. `7 / 2` is `3`, not `3.5` — integer division drops decimals.
3. Using a variable before giving it a value — it holds garbage.
4. Forgetting `#include <string>` when using `std::string`.

**Try it:** `examples/01-basics/hello_io.cpp`, `examples/02-variables/`
