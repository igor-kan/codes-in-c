# Dutch National Flag Three-Way Partition Engine (`dutch_national_flag_d68`)

> Category: **Sorting** | Language: **C11**

## Overview

Partitions a mutable integer array into strictly-less, equal, and strictly-greater buckets around a pivot with the Dutch national flag recurrence, returning the size of each bucket and exposing an independent linear counter for differential validation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-scan three-way partition around a pivot value` |
| **Space Complexity** | `O(1) auxiliary index state over the caller buffer` |

## Mathematical & Safety Invariants

- Every element left of the less bucket is strictly below the pivot and every element right of the greater bucket is strictly above it.
- The three reported bucket widths always sum to the input length, even for an empty array.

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
