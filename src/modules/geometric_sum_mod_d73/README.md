# Logarithmic Geometric Series Sum Modulo (`geometric_sum_mod_d73`)

> Category: **Modular Arithmetic** | Language: **C11**

## Overview

Computes 1 + a + a^2 + ... + a^(n-1) modulo m by recursively doubling the power and geometric partial sum with 128-bit modular multiplication, and cross-checks every result against an iterative accumulation reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) binary doubling of power and partial sum` |
| **Space Complexity** | `O(log N) recursion depth` |

## Mathematical & Safety Invariants

- A zero modulus is rejected as invalid while modulus one always yields zero.
- The logarithmic doubling sum equals the iterative modular accumulation for every tested base, count, and modulus.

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
