# Jacobi Symbol via Quadratic Reciprocity Descent (`jacobi_symbol_d68`)

> Category: **Number Theory** | Language: **C11**

## Overview

Evaluates the Jacobi symbol of an integer numerator over an odd positive denominator using the quadratic reciprocity descent, and cross-checks the result on prime moduli against an independent Euler-criterion modular exponentiation oracle.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) reciprocity descent with power-of-two stripping` |
| **Space Complexity** | `O(1) integer residue state` |

## Mathematical & Safety Invariants

- The symbol is always -1, 0, or 1, and it is zero exactly when the numerator and denominator share a factor greater than one.
- For a prime denominator the reciprocity result equals the Euler criterion value computed by modular exponentiation.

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
