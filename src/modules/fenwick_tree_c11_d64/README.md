# Fenwick Binary Indexed Tree in C11 (`fenwick_tree_c11_d64`)

> Category: **Range Query Structures** | Language: **C11**

## Overview

Stores a length-N integer array inside a single 1-based Fenwick tree so each point increment touches only the cells along the low-bit carry chain and each prefix aggregate folds the chain in reverse.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) point update and prefix query` |
| **Space Complexity** | `O(N) contiguous tree array` |

## Mathematical & Safety Invariants

- A prefix query equals the sum of all point increments whose index does not exceed the query bound.
- Every stored tree cell accumulates exactly the updates whose low-bit ranges cover it.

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
