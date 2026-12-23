# Stein Division-Free Binary GCD & Bezout Overflow-Safe LCM (`binary_gcd_stein_d1223`)

> Category: **Number Theory** | Language: **C11**

## Overview

Computes greatest common divisor using trailing-zero factor removal and subtraction without modulo division instructions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log(max(a, b))) bit-shift and subtraction loop` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- gcd(a, b) matches Euclidean remainder identity and divides both operands.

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
