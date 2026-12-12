# Smallest Prime Factor Sieve And Factorization (`smallest_prime_factor_d70`)

> Category: **Number Theory** | Language: **C11**

## Overview

Builds a smallest-prime-factor table with an Eratosthenes-style sieve, extracts the prime factorization of any value from that table, and validates every factorization by multiplying the reported factors back to the input.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log log N) sieve with O(log V) factor extraction` |
| **Space Complexity** | `O(N) smallest-factor table` |

## Mathematical & Safety Invariants

- Every reported factor is prime and divides the original value, and the factors multiply back to it.
- The sieve marks each prime with itself and each composite with a prime factor no larger than its square root.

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
