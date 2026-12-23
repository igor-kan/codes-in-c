# Prefix-Hash Subarray Sum Counter (`subarray_sum_k_count_d73`)

> Category: **Hashing & Prefix Sums** | Language: **C11**

## Overview

Counts all contiguous subarrays whose elements sum to a target using an open-addressing prefix-sum frequency table and validates every count against an exhaustive quadratic sum scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) open-addressing prefix-sum frequency scan` |
| **Space Complexity** | `O(N) fixed hash table` |

## Mathematical & Safety Invariants

- Empty input yields zero subarrays and null input with positive length is rejected.
- The linear prefix-hash count equals the quadratic enumeration count on every tested array and target.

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
