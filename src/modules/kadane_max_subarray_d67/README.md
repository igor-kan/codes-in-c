# Kadane Maximum Subarray with Boundary Reconstruction (`kadane_max_subarray_d67`)

> Category: **Dynamic Programming** | Language: **C11**

## Overview

Finds the maximum-sum contiguous non-empty subarray with Kadane's recurrence while recording inclusive boundaries so the winning segment can be reconstructed, and cross-checks the optimum against a quadratic enumeration of every interval.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single pass with constant-time state update` |
| **Space Complexity** | `O(1) running best plus boundary indices` |

## Mathematical & Safety Invariants

- The reconstructed boundaries satisfy 0 <= start <= end < N and the inclusive segment sum equals the reported best sum.
- For every tested array the single-pass optimum equals the quadratic interval enumeration optimum.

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
