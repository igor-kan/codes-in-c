# Orthonormal Discrete Cosine Transform Type II with Exact Round Trip (`dct_ii_c11_d66`)

> Category: **Signal Processing** | Language: **C11**

## Overview

Transforms a real signal with the orthonormal DCT-II basis that places a scaled sum in coefficient zero and weighs every higher cosine mode by the reciprocal square root of two, then reconstructs by applying the transpose basis.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) direct cosine summation for N coefficients` |
| **Space Complexity** | `O(N) input and output buffers` |

## Mathematical & Safety Invariants

- Forward followed by inverse reproduces every tested signal to floating-point tolerance.
- The sum of squared samples equals the sum of squared coefficients by orthonormality.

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
