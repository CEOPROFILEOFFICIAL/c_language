# 📓 Notes 08 — File Handling & Exception Handling

> **One-line summary:** Files save data beyond the program's life; exceptions handle errors without crashing.

## Files

```cpp
#include <fstream>

std::ofstream out("data.txt");   // write (creates / overwrites)
out << "Name: Ahmad\n";
out.close();

std::ifstream in("data.txt");    // read
std::string line;
while (std::getline(in, line)) { /* use line */ }
```

| Stream | Direction | Notes |
|---|---|---|
| `ofstream` | program → file | `std::ios::app` appends instead of overwriting |
| `ifstream` | file → program | `getline` reads whole lines, `>>` reads words |
| `fstream` | both | when you need read + write |

- **Always check** the file opened: `if (!out) { /* error */ }`
- Close files when done (or let the destructor do it at scope end).
- Relative paths are relative to where the program **runs**, not where the `.cpp` sits.

## Exceptions

```cpp
try {
    double r = divide(10, 0);     // risky code
} catch (const std::invalid_argument& e) {
    std::cout << "Error: " << e.what() << "\n";
}
```

- `throw` raises an error; the nearest matching `catch` handles it; code between is skipped.
- Catch by `const&`, most specific type first, `std::exception` last as a safety net.
- Use exceptions for **exceptional** problems (file missing, invalid input), not normal control flow.
- Never throw from a destructor.

## Common mistakes ⚠️

1. Forgetting to check whether the file opened.
2. Catching by value (copies, can slice the exception type).
3. Empty `catch {}` that silently swallows every error.

**Try it:** `examples/16-file-handling/`, `examples/17-exceptions/`
