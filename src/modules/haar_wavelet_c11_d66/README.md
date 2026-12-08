# Normalized Haar Wavelet Pyramid Transform and Reconstruction (`haar_wavelet_c11_d66`)

> Category: **Signal Processing** | Language: **C11**

## Overview

Decomposes a power-of-two real signal into recursively averaged approximation halves and difference detail halves using the normalized Haar pair, then reconstructs exactly by reversing every stage from the finest detail upward.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) pyramid of averaging and differencing stages` |
| **Space Complexity** | `O(N) double-buffered working arrays for a power-of-two length` |

## Mathematical & Safety Invariants

- The transformed coefficients preserve total signal energy because each Haar stage is an orthogonal rotation.
- Inverse transform with the reversed stage order reproduces the input to floating-point tolerance.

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
