# Kaprekar Four-Digit Sort-Subtract Lifecycle (`kaprekar_steps_d71`)

> Category: **Number Theory** | Language: **C11**

## Overview

Repeatedly sorts the four zero-padded decimal digits of a value in descending and ascending order and subtracts them, counting iterations until the 6174 fixed point or the zero absorption state is reached, while exposing the digit-sort primitive for direct verification.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(S * D log D) bounded digit-sort iterations` |
| **Space Complexity** | `O(1) fixed digit buffers` |

## Mathematical & Safety Invariants

- Every step preserves divisibility by nine because the difference of two permutations of the same digits is a multiple of nine.
- A converged report always ends at 6174 and any value above 9999 is rejected without iteration.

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
