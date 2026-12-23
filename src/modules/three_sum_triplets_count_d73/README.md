# Indexed Three-Sum Triplet Counter (`three_sum_triplets_count_d73`)

> Category: **Sorting & Two Pointers** | Language: **C11**

## Overview

Counts all index triples i < j < k whose values sum to a target by sorting the input and aggregating equal-value pairs with two pointers, then verifies the count against an exhaustive triple-loop reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) sort plus duplicate-aware two-pointer count` |
| **Space Complexity** | `O(N) sorted copy` |

## Mathematical & Safety Invariants

- The count is zero for fewer than three elements and valid for empty input.
- The two-pointer count equals the exhaustive triple-loop count for every tested array and target.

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
