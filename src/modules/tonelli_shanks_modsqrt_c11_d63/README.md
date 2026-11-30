# Tonelli-Shanks Modular Square Root over Odd Primes (`tonelli_shanks_modsqrt_c11_d63`)

> Category: **Number Theory** | Language: **C11**

## Overview

Extracts a square root of a residue modulo an odd prime by using the quadratic-residue test, the easy p = 3 (mod 4) shortcut, and the general Tonelli-Shanks lifting loop driven by a quadratic non-residue.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log^2 p) modular exponentiation and lifting loop` |
| **Space Complexity** | `O(1) scalar state` |

## Mathematical & Safety Invariants

- Every root marked as existing squares back to the reduced input modulo p.
- The residue predicate agrees with whether the lifting procedure can produce a root.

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
