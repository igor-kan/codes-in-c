# Popcount-Accelerated 512-Bit Rank & Select Bitvector Index (`bitmap_rank_d1224`)

> Category: **Succinct Data Structures** | Language: **C11**

## Overview

Supports constant-time set/test/rank1 queries across a 512-bit succinct bitvector using portable SWAR 64-bit popcount.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) word-prefix popcount rank and select1 scan` |
| **Space Complexity** | `64 bytes (8 u64 words)` |

## Mathematical & Safety Invariants

- rank1(idx) strictly equals linear sum of bits in [0, idx) and select1 is its inverse.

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
