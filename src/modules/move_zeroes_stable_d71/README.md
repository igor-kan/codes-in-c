# Stable Zero-Partition Compactor (`move_zeroes_stable_d71`)

> Category: **Two Pointers** | Language: **C11**

## Overview

Compacts an integer array in place by moving every nonzero element to the front while preserving their relative order and filling the tail with zeros, then validates the mutation against an independent out-of-place reference compactor.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) write-cursor single pass` |
| **Space Complexity** | `O(1) two indices plus trailing zero fill` |

## Mathematical & Safety Invariants

- The kept and moved counts sum to the array length and the compacted array equals the reference output byte for byte.
- The relative order of all nonzero values is unchanged and every element after the kept prefix is zero.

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
