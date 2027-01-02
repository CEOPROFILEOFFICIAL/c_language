# ✏️ Practice Exercises

Try each one yourself first — then compare with the solution in `solutions/`.
Every solution compiles with `g++ -std=c++17 -Wall -Wextra` and runs on its own.

| # | Exercise | Concepts practised | Solution |
|---|---|---|---|
| 1 | Grade calculator: print A+…F for given marks | if / else if, functions | `solutions/ex01_grade_calculator.cpp` |
| 2 | Sum 1..n and factorial of n | loops, recursion | `solutions/ex02_sum_and_factorial.cpp` |
| 3 | Palindrome checker (madam, level, …) | strings, two pointers | `solutions/ex03_palindrome.cpp` |
| 4 | Largest value in an array + reverse it | arrays/vectors, iteration | `solutions/ex04_array_max_and_reverse.cpp` |
| 5 | `BankAccount` class with safe deposit/withdraw | classes, encapsulation | `solutions/ex05_bank_account_class.cpp` |
| 6 | Word frequency counter | STL `map`, range-for | `solutions/ex06_word_frequency.cpp` |

## How to run a solution

```bash
g++ -std=c++17 -Wall -Wextra -o ex01 solutions/ex01_grade_calculator.cpp
./ex01
```

## Extra challenges (no solutions — your turn!)

1. Print a multiplication table up to 10 using nested loops.
2. Count vowels and consonants in a sentence.
3. Sort student names alphabetically with `std::sort`.
4. Build a `Rectangle` class with `area()` and `perimeter()`, then overload `operator==`.
5. Read numbers from a file, print their average (file handling + vector).
