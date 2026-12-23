# Three-Way Dutch National Flag Partition Quicksort (`qsort3_dutch_d1223`)

> Category: **Sorting & Order** | Language: **C11**

## Overview

Partitions arrays around median-of-three pivot into (< p, == p, > p) bands avoiding quadratic blow-up on equal-key arrays.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) on duplicate-heavy inputs, O(N log N) average` |
| **Space Complexity** | `O(log N) stack` |

## Mathematical & Safety Invariants

- Output array is non-decreasing and preserves element multiset sum.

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
