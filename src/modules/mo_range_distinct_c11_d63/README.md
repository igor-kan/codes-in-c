# Mo's Offline Algorithm for Range Distinct Counts (`mo_range_distinct_c11_d63`)

> Category: **Range Query Structures** | Language: **C11**

## Overview

Answers many range-distinct queries offline by sorting them into square-root blocks and moving two window pointers monotonically, adding or removing one endpoint at a time while a frequency table tracks how many values are currently present.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((N + Q) sqrt N) pointer movements after block sorting` |
| **Space Complexity** | `O(N + V) frequency table and query buffers` |

## Mathematical & Safety Invariants

- Every reported answer equals the number of distinct values between its inclusive endpoints.
- Window additions and removals keep the frequency table consistent with the current range.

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
