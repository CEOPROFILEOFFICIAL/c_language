# 📓 Notes 04 — Pointers, References & Structures

> **One-line summary:** A pointer stores an address, a reference is an alias, a struct groups related data.

## Pointers = house numbers 🏠

Memory is a street of houses. A variable is a house; a pointer stores its number.

```
   score                    ptr
  ┌───────┐              ┌──────────┐
  │  95   │ ◄────────────│ address  │
  └───────┘              └──────────┘
   &score = address       *ptr = value at that address (95)
```

```cpp
int score = 95;
int* ptr = &score;   // & = address of
*ptr = 100;          // * = go there and change it → score is now 100
```

- `nullptr` = points to nothing. Always initialise pointers; never use a wild pointer.
- Pointer arithmetic: `ptr + 1` moves to the **next element** (not 1 byte).
- Arrays and pointers are relatives: `numbers[2]` is the same as `*(numbers + 2)`.

## References = nicknames

```cpp
int score = 80;
int& ref = score;   // ref IS score, second name
ref = 85;           // score is now 85
```

| | Pointer | Reference |
|---|---|---|
| Can be null? | Yes (`nullptr`) | No |
| Can point elsewhere later? | Yes | No, fixed for life |
| Syntax | `*ptr`, `ptr->member` | just use the name |
| Best for | optional / changing targets | function parameters |

Rule of thumb: prefer references; use pointers when "nothing" or "change target" is needed.

## Structures & enums

```cpp
struct Student {
    std::string name;
    int rollNo;
    double cgpa;
};
Student s{"Ahmad", 42, 3.89};
s.cgpa = 3.95;              // dot accesses a field
```

- `struct` groups related fields into one type. Members are `public` by default (in `class`, `private`).
- `enum class Grade { A, B, C, F };` gives names to fixed choices — clearer and safer than magic numbers.

## Common mistakes ⚠️

1. Dereferencing `nullptr` → crash.
2. Confusing `&` (address of / reference) with `*` (value at address) — context decides.
3. Returning a reference/pointer to a local variable — it dies when the function ends (dangling).

**Try it:** `examples/09-pointers/`, `examples/10-references/`, `examples/11-structures/`
