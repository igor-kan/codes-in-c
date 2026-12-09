# Earliest-Finish Interval Selection with Quadratic DP Oracle (`max_nonoverlapping_intervals_d68`)

> Category: **Greedy Algorithms** | Language: **C11**

## Overview

Selects the largest set of pairwise non-overlapping closed-open style intervals with an earliest-finish greedy sweep and validates the cardinality against an independent quadratic dynamic-program oracle over the same ordering.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) insertion ordering plus O(N) selection sweep` |
| **Space Complexity** | `O(N) order permutation and dynamic-program table` |

## Mathematical & Safety Invariants

- The greedy cardinality equals the quadratic dynamic-program optimum for every tested interval family.
- The selected cardinality is at least one for any non-empty family and never exceeds the number of intervals.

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
