# PackBits-Style Run-Length Literal & Repeat Packet Codec (`rle_packbits_d1223`)

> Category: **Data Compression** | Language: **C11**

## Overview

Compresses repeated byte runs with negative count headers and mixed literal sequences with positive headers matching TIFF/Apple PackBits conventions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) single-pass signed-header run encoder and decoder` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Decoding recovers the exact original byte array including alternating runs and literals.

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
