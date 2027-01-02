# 📓 Notes 02 — Operators, Conditionals & Loops

> **One-line summary:** Operators calculate and compare, `if`/`switch` choose a path, loops repeat work.

## Operators cheat sheet

| Group | Operators | Meaning |
|---|---|---|
| Arithmetic | `+  -  *  /  %` | add, subtract, multiply, divide, remainder |
| Comparison | `==  !=  <  >  <=  >=` | equal? not equal? smaller? bigger? |
| Logical | `&&  \|\|  !` | AND, OR, NOT |
| Assignment | `=  +=  -=  *=  /=` | `x += 5` means `x = x + 5` |
| Increment | `++x` / `x++` | add 1 (before / after using the value) |

- `%` (modulus) only works on integers: `10 % 3` → `1`. Great for even/odd checks: `n % 2 == 0`.
- `&&` and `||` short-circuit: if the first part already decides the answer, the rest is skipped.

## Choosing a path: if / else if / else

```cpp
if (marks >= 90)      grade = "A";
else if (marks >= 80) grade = "B";
else                  grade = "F";   // everything else
```

- Conditions are checked top to bottom; the **first** true one wins.
- `switch` suits one value vs fixed choices; never forget `break;` or execution falls through.
- Ternary is a mini if-else in one line: `status = (age >= 18) ? "adult" : "minor";`

## Loops: repeat without copying code

| Loop | Use when | Shape |
|---|---|---|
| `for` | you know how many times | `for (int i = 0; i < 5; ++i)` |
| `while` | repeat until a condition fails | check first, then run |
| `do-while` | must run at least once | run first, then check |
| range-`for` | visit every item in a container | `for (int s : scores)` |

```
for loop anatomy:
   start        condition      step
     │             │            │
for (int i = 1;  i <= 5;     ++i) { ... }
     └─ runs once  └─ checked   └─ runs after
                      each round   each round
```

- `break;` = leave the loop now. `continue;` = skip to the next round.
- Nested loop = loop inside a loop → grids, tables, patterns. Inner loop finishes fully for each outer step.

## Common mistakes ⚠️

1. `if (x = 5)` assigns instead of comparing — use `==`.
2. `if (marks >= 90);` — stray semicolon makes the block run always.
3. Infinite loop: forgetting to change the loop variable in a `while`.
4. Off-by-one: `i <= 5` runs 6 times starting from 0; `i < 5` runs 5 times.

**Try it:** `examples/03-operators/`, `examples/04-conditionals/`, `examples/05-loops/`
