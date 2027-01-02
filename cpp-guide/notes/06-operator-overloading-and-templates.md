# 📓 Notes 06 — Operator Overloading & Templates

> **One-line summary:** Operator overloading teaches `+`, `==`, `<<` to work with your classes; templates write code once for many types.

## Operator overloading

```cpp
class Complex {
    double real, imag;
public:
    Complex operator+(const Complex& other) const {
        return Complex(real + other.real, imag + other.imag);
    }
};
Complex sum = a + b;   // now + understands Complex numbers
```

- Overload only when the meaning is obvious (`+` adds, `==` compares). Surprising operators make code unreadable.
- `operator<<` as a `friend` function makes `std::cout << obj` work.
- Take the other operand as `const&` (no copy, no change); mark the method `const`.
- You cannot invent new operators or change how many operands one takes.

## Templates

```cpp
template <typename T>
T maximum(T a, T b) { return (a > b) ? a : b; }

maximum(4, 9);        // T = int
maximum(2.5, 1.5);    // T = double
```

- `T` is a placeholder; the compiler generates a version per type used.
- Class templates work the same way: `Box<int>`, `Box<std::string>` — and the whole STL is built on this (`std::vector<int>`).
- Template code usually lives in headers, because the compiler needs to see it at the call site.
- Error messages can be long — read the **first** error, fix that, recompile.

## Key points ⭐

- Overloading = same operator, new type. Templates = same code, many types.
- Both are compile-time features: zero runtime cost.

**Try it:** `examples/13-operator-overloading/`, `examples/14-templates/`
