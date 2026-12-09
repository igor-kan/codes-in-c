# Collatz Total Stopping Time and Peak Tracker (`collatz_stopping_time_d68`)

> Category: **Iterative Sequences** | Language: **C11**

## Overview

Traverses the Collatz map from a seed to one, reporting both the number of steps and the largest value reached, and validates the traversal against an independent step counter over a bounded seed sweep.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(S) traversal where S is the total stopping time of the seed` |
| **Space Complexity** | `O(1) running value and peak state` |

## Mathematical & Safety Invariants

- The reported step count is zero exactly for the seed one, and the reported peak is never smaller than the seed.
- The accelerated step count equals the plain counter for every tested seed.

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
