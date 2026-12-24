# Fletcher-32 Dual-Accumulator Stream Checksum Mod 65535 (`fletcher32_csum_d1224`)

> Category: **Checksums & Coding** | Language: **C11**

## Overview

Computes Fletcher-32 checksum over 16-bit unsigned payloads catching transpositions and burst edits.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) 16-bit word accumulation with end-around carry` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Distinguishes swapped 16-bit words reliably.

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
