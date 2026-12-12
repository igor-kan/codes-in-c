# Two-Pointer Sorted Pair Sum Locator (`two_sum_sorted_d70`)

> Category: **Two Pointers** | Language: **C11**

## Overview

Locates a pair of distinct indices in a nondecreasing integer array whose values sum to a target by moving the lower or upper pointer according to the current sum, then validates the verdict against an exhaustive pair scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) inward two-pointer scan` |
| **Space Complexity** | `O(1) index state` |

## Mathematical & Safety Invariants

- A reported pair always has left strictly below right and values summing exactly to the target.
- The two-pointer verdict matches the exhaustive pair scan for every tested sorted array and target.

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
