# 📓 Notes 10 — Interview & Exam Guide

> **One-line summary:** The questions that come up again and again — with short, confident answers.

## Rapid-fire Q&A 🎯

**Q: `const` — where can it go?**
`const int x` value locked · `void f() const` method won't change the object · `const std::string&` read-only, no copy.

**Q: What does `static` mean?**
Local static: keeps value between calls. Static member: one copy shared by all objects. Static function: belongs to the class, not an object.

**Q: Pass by value vs reference vs pointer?**
Value = copy (original safe). Reference = original, clean syntax. Pointer = original via address, can be `nullptr`. Default: `const&` for big read-only data, `&` to modify, value for small types.

**Q: Class vs struct?**
Same thing except default access: `class` members are `private`, `struct` members are `public`.

**Q: Overloading vs overriding?**
Overloading: same name, different parameters (compile time). Overriding: child replaces a parent's `virtual` method (runtime).

**Q: Why a virtual destructor in a base class?**
So deleting a child through a base pointer runs the child's destructor too.

**Q: Stack vs heap?**
Stack: automatic, fast, scoped. Heap: `new`/`delete` or smart pointers, flexible lifetime.

**Q: `nullptr` vs `NULL`?**
`nullptr` is type-safe and modern — always prefer it.

## Complexity basics (Big-O) 📈

| Big-O | Name | Example |
|---|---|---|
| O(1) | constant | `v[0]`, hash lookup |
| O(log n) | logarithmic | binary search |
| O(n) | linear | scanning a list |
| O(n log n) | linearithmic | good sorting (`std::sort`) |
| O(n²) | quadratic | nested loops over same data |

Say it like this: "As input doubles, O(n) work doubles, O(n²) work quadruples."

## Classic mini-programs to practise

1. Swap two numbers (references) · 2. Factorial (loop + recursion) · 3. Fibonacci
4. Palindrome check · 5. Reverse a string/array · 6. Largest in array
7. Count vowels · 8. Word frequency with `map` · 9. Grade calculator
10. Simple `BankAccount` class — solutions for several are in `exercises/`.

## Exam-day checklist ✅

- [ ] Every statement ends with `;`, every class with `};`
- [ ] Indexes start at 0; loop bounds checked (`<` vs `<=`)
- [ ] `==` to compare, `=` to assign
- [ ] Base case written before recursive call
- [ ] `new` matched with `delete`, `new[]` with `delete[]`
- [ ] Base class destructor is `virtual`

**Try it:** `examples/19-interview/`, then `exercises/`
