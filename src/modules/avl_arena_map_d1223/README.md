# Static-Arena Height-Balanced AVL Tree Map in C11 (`avl_arena_map_d1223`)

> Category: **Balanced Trees** | Language: **C11**

## Overview

Stores AVL binary search nodes inside a contiguous static array eliminating heap fragmentation and preserving |balance factor| <= 1.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) lookup and insertion via LL/LR/RR/RL rotations` |
| **Space Complexity** | `O(C) static node arena` |

## Mathematical & Safety Invariants

- Height balance invariant holds across every insertion order including strictly sorted keys.

## Module Architecture

| File | Lifecycle Role |
| :--- | :--- |
| `types.h` | Stage 01 |
| `errors.h` | Stage 02 |
| `interface.h` | Stage 03 |
| `core.c` | Stage 04 |
| `validation.c` | Stage 05 |
| `fast_path.c` | Stage 06 |
| `concurrent.c` | Stage 07 |
| `invariants.c` | Stage 08 |
| `unit_tests.c` | Stage 09 |
| `property_tests.c` | Stage 10 |
| `benchmark.c` | Stage 11 |
| `README.md` | Stage 12 |

## Verification & Execution Example

```text
gcc -std=c11 -O2 -Wall -Wextra -Werror -pthread core.c validation.c fast_path.c concurrent.c invariants.c unit_tests.c -lm -o test_bin && ./test_bin
```

---
© 2026 Igor Kan
