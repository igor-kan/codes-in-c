# Linear Sieve with Smallest Prime Factor and Euler Totient (`linear_sieve_totient_c11_d62`)

> Category: **Number Theory** | Language: **C11**

## Overview

Computes smallest prime factors and Euler totients for every integer up to N with the linear sieve, where each composite is generated exactly once by its smallest prime factor.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) composite marking with each integer written exactly once` |
| **Space Complexity** | `O(N) smallest-factor, totient, and prime tables` |

## Mathematical & Safety Invariants

- Every totient equals the brute-force count of coprime residues below the value.
- Each composite is marked by its smallest prime factor exactly once.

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
