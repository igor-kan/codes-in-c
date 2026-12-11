# Rotated Sorted Array Binary Search (`binary_search_rotated_d69`)

> Category: **Searching** | Language: **C11**

## Overview

Searches for a value inside a rotated sorted array by deciding which half remains sorted at every step and narrowing there, returning the index when present and a linear-scan index oracle for differential validation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log N) binary search with an ordered-half test` |
| **Space Complexity** | `O(1) index state` |

## Mathematical & Safety Invariants

- A reported hit is a valid index whose stored value equals the target.
- The binary search finds the target exactly when the linear scan finds it, at the same index for distinct inputs.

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
