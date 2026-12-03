# Berlekamp-Massey Minimal Linear Recurrence Finder (`berlekamp_massey_c11_d65`)

> Category: **Number Theory** | Language: **C11**

## Overview

Finds the minimal order linear recurrence that reproduces a sequence over a prime field by tracking a discrepancy polynomial, rescaling prior coefficients by a modular inverse, and updating the order whenever twice the current length is exceeded.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) discrepancy updates over a length-N sequence` |
| **Space Complexity** | `O(N) coefficient, backup, and scratch arrays` |

## Mathematical & Safety Invariants

- The returned coefficients reproduce every term of the supplied prefix at or beyond the reported order.
- The reported order is minimal for the supplied prefix, so no shorter recurrence is consistent with it.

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
