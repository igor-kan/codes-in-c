# In-Place Interval Union Merge in C11 (`interval_merge_c11_d64`)

> Category: **Computational Geometry** | Language: **C11**

## Overview

Merges overlapping or touching closed integer intervals by sorting on the left endpoint and compacting the array in place, extending the current merged interval whenever the next one begins at or before its right endpoint.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) sort plus O(N) linear sweep` |
| **Space Complexity** | `O(1) auxiliary space beyond the input array` |

## Mathematical & Safety Invariants

- The merged output is sorted by left endpoint and consecutive intervals are strictly separated.
- Every original interval is contained in at least one emitted merged interval.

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
