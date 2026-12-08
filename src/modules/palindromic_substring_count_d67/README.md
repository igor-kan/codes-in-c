# Center-Expansion Palindromic Substring Counter (`palindromic_substring_count_d67`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Counts every contiguous palindromic substring by expanding around each of the 2N-1 odd and even centers and tracks the longest radius reached, then validates the total against an exhaustive endpoint reference that checks each candidate slice directly.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) expansion over 2N-1 odd and even centers` |
| **Space Complexity** | `O(1) auxiliary scan state beyond the input` |

## Mathematical & Safety Invariants

- The reported count equals the number of index pairs whose slice reads identically forwards and backwards.
- The longest palindromic radius never exceeds the input length and the empty string yields zero.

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
