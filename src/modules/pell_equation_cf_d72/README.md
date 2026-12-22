# Pell Equation Solver via Continued Fractions (`pell_equation_cf_d72`)

> Category: **Number Theory** | Language: **C11**

## Overview

Solves x^2 - D y^2 = 1 for non-square positive D by expanding sqrt(D) as a periodic continued fraction and evaluating convergents until the minimal positive solution appears, guarding all products with 128-bit intermediates.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(P) continued-fraction period with 128-bit guards` |
| **Space Complexity** | `O(1) convergent state` |

## Mathematical & Safety Invariants

- Every found solution satisfies x^2 - D y^2 = 1 with x > 0 and y > 0.
- The returned y is minimal because strictly earlier convergents were checked and failed the equation.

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
