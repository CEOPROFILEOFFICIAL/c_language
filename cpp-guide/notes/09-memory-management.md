# 📓 Notes 09 — Memory Management

> **One-line summary:** Stack memory is automatic; heap memory (`new`) is manual — and smart pointers make the heap automatic too.

## Stack vs heap

```
   STACK (automatic)              HEAP (manual / smart pointers)
  ┌─────────────────┐            ┌─────────────────┐
  │ local variables │            │ new int[100]    │
  │ freed at }      │            │ freed by delete │
  └─────────────────┘            └─────────────────┘
   fast, limited size             big, you control lifetime
```

```cpp
int* p = new int(42);   // ask heap for one int
delete p;               // give it back
p = nullptr;

int* arr = new int[4];  // dynamic array, size at runtime
delete[] arr;           // arrays need delete[]
```

- Every `new` needs exactly one matching `delete` (`new[]` ↔ `delete[]`).
- Forgetting = **memory leak**. Deleting twice or using after delete = **undefined behaviour** (crashes, corruption).
- RAII idea: tie cleanup to an object's destructor so it happens automatically.

## Smart pointers (modern C++ ✅)

| Pointer | Owners | Use when |
|---|---|---|
| `std::unique_ptr<T>` | exactly one | default choice; `std::make_unique<T>(...)` |
| `std::shared_ptr<T>` | many, counted | shared ownership; `std::make_shared<T>(...)` |
| `std::weak_ptr<T>` | observes, doesn't own | breaking shared_ptr cycles |

- They delete the object automatically when the last owner goes away — no leaks, no double-delete.
- Prefer `make_unique` / `make_shared` over raw `new`.
- Raw pointers still fine for "just looking, not owning".

## Common mistakes ⚠️

1. `delete` on a stack variable, or `delete[]` mismatch.
2. Returning a pointer/reference to a local variable.
3. Copying a `unique_ptr` (use `std::move` to transfer ownership).

**Try it:** `examples/18-memory/`
