# Arena-Backed AVL Tree with Height-Balanced Rotations (`avl_tree_c11_d62`)

> Category: **Balanced Trees** | Language: **C11**

## Overview

Maintains a strictly ordered AVL search tree inside a fixed C11 node arena, restoring the height-balance invariant after every insertion through left, right, left-right, and right-left rotations.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) insertion, lookup, and traversal with single and double rotations` |
| **Space Complexity** | `O(N) node arena plus O(log N) recursion` |

## Mathematical & Safety Invariants

- In-order traversal always yields strictly increasing keys.
- Every node stores the exact one-plus-maximum child height and child heights differ by at most one.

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
