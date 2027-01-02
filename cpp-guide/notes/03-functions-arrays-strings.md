# 📓 Notes 03 — Functions, Arrays & Strings

> **One-line summary:** Functions package reusable work, arrays hold many values of one type, `std::string` makes text easy.

## Functions

```cpp
int add(int a, int b) {   // return type, name, parameters
    return a + b;         // send the answer back
}
int total = add(4, 5);    // call it with arguments
```

- `void` = returns nothing, just does a job.
- Parameters are the recipe's blanks; arguments are the actual values you pass.
- **Overloading:** same name, different parameters — compiler picks the match.
- **Default arguments:** `void welcome(std::string name = "Guest")` — caller may skip it.
- **Recursion:** a function calling itself. Needs a **base case** (stop) + a **smaller problem**, or it crashes with stack overflow.

```
factorial(4)
  = 4 * factorial(3)
      = 3 * factorial(2)
          = 2 * factorial(1) = 1   ← base case
  = 24
```

## Arrays

```cpp
int marks[5] = {78, 85, 92, 66, 88};
// indexes:      0   1   2   3   4     ← start at 0, end at size-1
```

- Fixed size, one type, stored side by side in memory.
- `marks[5]` here is **out of bounds** — undefined behaviour, may crash or corrupt data.
- 2D array = grid: `int grid[2][3];` accessed as `grid[row][col]`.
- Modern C++ often prefers `std::vector` (grows) or `std::array` (knows its size) — see STL notes.

## Strings (`std::string`)

| Operation | Code | Result |
|---|---|---|
| Join | `"Chaudhary" + " " + "Ahmad"` | `"Chaudhary Ahmad"` |
| Length | `name.size()` | number of characters |
| Piece | `word.substr(0, 4)` | first 4 characters |
| Search | `word.find("gram")` | position, or `std::string::npos` |
| Compare | `a == b` | works properly for `std::string` |
| One letter | `word[0]` | first character |

## Common mistakes ⚠️

1. Forgetting `return` in a non-void function.
2. Array index starting at 1 — C++ starts at 0.
3. Recursion with no base case.
4. Passing a big string by value (copies it) — prefer `const std::string&`.

**Try it:** `examples/06-functions/`, `examples/07-arrays/`, `examples/08-strings/`
