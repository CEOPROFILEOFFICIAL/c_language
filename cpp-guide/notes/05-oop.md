# 📓 Notes 05 — Object-Oriented Programming (OOP)

> **One-line summary:** Bundle data + behaviour into classes; build objects from them. Four pillars: encapsulation, inheritance, polymorphism, abstraction.

## Class vs object

```
   class Car  (blueprint)        objects (real cars)
  ┌──────────────────┐          car1: Toyota 2022
  │ brand, year      │  ─────►  car2: Honda 2024
  │ honk(), describe()│
  └──────────────────┘
```

```cpp
class Car {
public:
    std::string brand;
    void honk() const { std::cout << brand << " says: Beep!\n"; }
};
```

- `public` = anyone can use. `private` = only the class itself. `protected` = class + children.
- `const` after a method = "I promise not to change the object".

## Constructors & destructors

- **Constructor:** same name as class, no return type, runs automatically at creation. Use an initializer list: `Book(std::string t) : title(t) {}`
- **Destructor:** `~Book()`, runs automatically when the object dies — perfect for cleanup.
- Objects die in reverse order of creation (last created, first destroyed).

## The four pillars

### 1. Encapsulation 🔒
Hide data (`private`), expose safe methods. A `BankAccount` keeps `balance` private so nobody can set it to −5000; `deposit()`/`withdraw()` validate first.

### 2. Inheritance 🌳
A child class reuses a parent: `class Student : public Person`. Student **is-a** Person, inherits `introduce()`, adds its own `showResult()`. Call the parent constructor in the initializer list: `Student(...) : Person(n) {}`.

### 3. Polymorphism 🎭
One call, many behaviours. Mark base methods `virtual`; children `override` them. Through a base pointer, the **child** version runs:

```cpp
Shape* s = new Circle(2.0);
s->area();   // Circle::area runs, not Shape::area
```

### 4. Abstraction 🎛️
Show **what**, hide **how**. An abstract class (with a pure virtual function `= 0`) defines a contract; callers use `pay(amount)` without knowing card vs cash details inside.

## Key points ⭐

- Pure virtual function (`virtual double area() const = 0;`) → class is abstract, cannot create objects of it.
- Always give base classes a **virtual destructor** — otherwise deleting a child through a base pointer may skip the child's cleanup.
- Write `override` on child methods — the compiler then catches typos in the signature.
- Prefer composition ("has-a") over deep inheritance trees ("is-a") when unsure.

## Common mistakes ⚠️

1. Forgetting `;` after the closing brace of a class.
2. Forgetting `virtual` → base version runs, polymorphism silently fails.
3. Making everything `public` → no encapsulation, invalid states everywhere.

**Try it:** `examples/12-oop/` (six programs, one per idea)
