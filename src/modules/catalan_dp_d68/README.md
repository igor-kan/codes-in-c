# Bottom-Up Catalan Number Dynamic Program (`catalan_dp_d68`)

> Category: **Combinatorics** | Language: **C11**

## Overview

Computes the nth Catalan number with the quadratic convolution recurrence and independently evaluates the closed binomial quotient in extended precision so the dynamic program can be validated term by term.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) convolution recurrence with a sliding inner sum` |
| **Space Complexity** | `O(N) rolling coefficient storage` |

## Mathematical & Safety Invariants

- The dynamic-program coefficient equals the binomial quotient for every supported index up to and including thirty-six.
- The sequence is non-decreasing and strictly increasing from index two onward, and index zero evaluates to one.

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
