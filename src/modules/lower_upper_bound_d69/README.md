# Dual Binary Bounds Over Sorted Arrays (`lower_upper_bound_d69`)

> Category: **Searching** | Language: **C11**

## Overview

Locates the first position not less than a target and the first position greater than it in a sorted array using two independent binary searches, reporting whether the value is present and cross-checking both bounds against a linear scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) lower-bound and upper-bound binary searches` |
| **Space Complexity** | `O(1) index state` |

## Mathematical & Safety Invariants

- The lower bound is never greater than the upper bound and both lie in the closed range from zero to the array length.
- The half-open interval between the bounds contains exactly the elements equal to the target.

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
