# MurmurHash3 32-Bit x86 Block Mixer & Avalanche Finalizer (`murmur3_32_d1224`)

> Category: **Hash Functions** | Language: **C11**

## Overview

Implements Appleby's MurmurHash3_x86_32 with strict little-endian byte loading and avalanche finalization.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) 4-byte block mix with tail folding and fmix32` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Matches exact canonical Murmur3-32 hash values with avalanche bit flipping.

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
