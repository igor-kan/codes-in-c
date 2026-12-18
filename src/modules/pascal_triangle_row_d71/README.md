# Pascal Binomial Row Iterator With Overflow Guard (`pascal_triangle_row_d71`)

> Category: **Combinatorics** | Language: **C11**

## Overview

Builds row n of Pascal's triangle using the exact multiplicative binomial recurrence in a fixed buffer with a wide-product overflow guard, and validates every coefficient and the row-sum identity against an independent reference binomial evaluator.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R) multiplicative recurrence per row` |
| **Space Complexity** | `O(R) output row buffer` |

## Mathematical & Safety Invariants

- Row n has length n + 1, begins and ends with one, and is symmetric around its midpoint.
- Every coefficient equals the reference binomial value and the row sum equals two raised to n for all supported rows.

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
