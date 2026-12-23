# Proper Divisor Sum by Square-Root Pairing (`sum_proper_divisors_d73`)

> Category: **Number Theory** | Language: **C11**

## Overview

Computes the sum of all positive divisors of N strictly less than N by pairing divisors around the integer square root, and validates every sum against a linear divisor scan reference on bounded inputs.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(sqrt N) divisor pair enumeration` |
| **Space Complexity** | `O(1) scalar state` |

## Mathematical & Safety Invariants

- The proper divisor sum of zero and one is zero.
- The square-root paired sum equals the linear divisor scan for every tested N.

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
