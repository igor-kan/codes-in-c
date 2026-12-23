# Integer Floor K-Th Root by Overflow-Safe Binary Search (`integer_kth_root_d73`)

> Category: **Number Theory** | Language: **C11**

## Overview

Computes the floor of the k-th root of a 64-bit unsigned integer with an overflow-safe repeated-multiplication predicate and binary search, and cross-checks every root against a monotone linear scan reference on bounded inputs.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log V * K) overflow-guarded binary search` |
| **Space Complexity** | `O(1) scalar state` |

## Mathematical & Safety Invariants

- The returned root satisfies root^k <= value and (root + 1)^k > value.
- Degree zero is rejected and degree one returns the input value unchanged.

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
