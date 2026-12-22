# Fraction-Free Bareiss Integer Determinant (`bareiss_determinant_d72`)

> Category: **Linear Algebra** | Language: **C11**

## Overview

Computes the exact integer determinant of a square matrix up to eight rows using Bareiss fraction-free Gaussian elimination with row pivoting, exact-division verification, and 128-bit overflow detection.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^3) exact elimination without division remainders` |
| **Space Complexity** | `O(N^2) working copy` |

## Mathematical & Safety Invariants

- The computed determinant matches the Leibniz permutation expansion exactly for every supported small matrix.
- Row swaps flip the determinant sign and a matrix is marked singular exactly when the determinant is zero.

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
