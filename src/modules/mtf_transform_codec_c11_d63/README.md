# Move-to-Front Byte Transform with Inverse Reconstruction (`mtf_transform_codec_c11_d63`)

> Category: **Data Compression** | Language: **C11**

## Overview

Transforms a byte stream into local ranks by maintaining a move-to-front table: each symbol is replaced with its current table position and then promoted to the front, which clusters repeated symbols and is invertible by replaying the same promotions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * A) encode with A = 256 alphabet and O(N * A) inverse` |
| **Space Complexity** | `O(A) transform table plus O(N) caller buffers` |

## Mathematical & Safety Invariants

- The inverse transform restores the exact input bytes for every input length.
- The first output rank always equals the numeric value of the first input byte under the identity table.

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
