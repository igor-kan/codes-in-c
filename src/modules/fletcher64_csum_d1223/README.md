# Fletcher-64 Modular Stream Integrity Checksum (`fletcher64_csum_d1223`)

> Category: **Checksums & Coding** | Language: **C11**

## Overview

Computes order-sensitive 64-bit Fletcher checksums over 32-bit word arrays using mod-0xffffffff reduction without division instructions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) dual running accumulator mod 2^32 - 1` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Detects single-word edits and adjacent word transpositions.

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
