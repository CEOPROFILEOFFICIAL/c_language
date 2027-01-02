# 📓 Notes 07 — The STL (Standard Template Library)

> **One-line summary:** Ready-made containers + algorithms. Learn these and you rarely write raw arrays or sorting code again.

## Containers: pick the right box 📦

| Container | Idea | Best for | Key operations |
|---|---|---|---|
| `vector` | growing array | default choice, lists | `push_back`, `[]`, `size` |
| `map` | key → value dictionary | lookups by name/id | `m[key]`, `count` |
| `set` | unique sorted values | removing duplicates | `insert`, `count` |
| `stack` | LIFO pile | undo, backtracking | `push`, `pop`, `top` |
| `queue` | FIFO line | waiting lines, BFS | `push`, `pop`, `front` |
| `unordered_map` | hash dictionary | fastest lookups | `m[key]`, `count` |

```
vector:  [78][92][66][85]      map:  "Maths" ──► 92
          0   1   2   3               "Physics" ─► 85
stack (LIFO):  top ► [3][2][1]     queue (FIFO): front ► [Ali][Sara]
```

- `map`/`set` keep items **sorted** by key; `unordered_map` is faster but unordered.
- `m["newKey"]` creates the entry with a default value if missing — handy for counting, surprising for lookups (use `count`/`find` to only check).

## Algorithms & lambdas

```cpp
std::sort(v.begin(), v.end());                       // ascending
std::sort(v.begin(), v.end(), [](int a, int b){ return a > b; });  // descending
int evens = std::count_if(v.begin(), v.end(), [](int n){ return n % 2 == 0; });
```

- A **lambda** is a small unnamed function: `[capture](params) { body }`.
- Iterators (`begin()`/`end()`) mark the range an algorithm works on — `end()` is "one past the last", never dereference it.
- Useful ones: `sort`, `find`, `count_if`, `max_element`, `accumulate` (sum), `reverse`.

## Common mistakes ⚠️

1. Modifying a vector while iterating over it with iterators → invalidated iterators.
2. Using `v[i]` out of bounds — use `v.at(i)` when you want a checked error instead.
3. Reaching for `map` when a `vector` is simpler.

**Try it:** `examples/15-stl/` (vector, map/set, stack/queue, algorithms)
