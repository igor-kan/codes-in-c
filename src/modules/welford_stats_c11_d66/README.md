# Welford Online Mean, Variance, and Covariance Accumulator (`welford_stats_c11_d66`)

> Category: **Numerical Statistics** | Language: **C11**

## Overview

Accumulates streaming statistics with Welford updates that add one sample at a time, maintaining numerically stable running means and centered second moments so population or sample variance and covariance avoid the cancellation of the naive sum-of-squares formula.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) update and O(1) query per streamed sample` |
| **Space Complexity** | `O(1) running mean, second moment, and co-moment state` |

## Mathematical & Safety Invariants

- The accumulated mean and variance match two-pass reference formulas for every tested stream.
- Adding a large common offset does not destroy the small variance of the underlying values.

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
