# Compact 512-Bit FNV-1a Double-Hashed Bloom Filter (`fnv1a_bloom_d1223`)

> Category: **Probabilistic Membership** | Language: **C11**

## Overview

Implements Kirsch-Mitzenmacher derived bit probes over 64-bit FNV-1a and SplitMix64 hashes inside a single CPU cache line.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(K) bitset probe using zero heap allocation` |
| **Space Complexity** | `64 bytes (8 u64 words)` |

## Mathematical & Safety Invariants

- Guarantees zero false negatives across inserted keys.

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
