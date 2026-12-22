# Integer Range Arithmetic Encoder and Decoder (`arithmetic_coding_range_d72`)

> Category: **Compression** | Language: **C11**

## Overview

Implements a 32-bit integer arithmetic coder with pending-bit carry handling for static symbol frequencies, encoding byte symbols into a packed MSB-first bitstream and decoding the exact original sequence with the same frequency table.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * A) symbol coding over a bounded alphabet` |
| **Space Complexity** | `O(1) live range state plus caller buffers` |

## Mathematical & Safety Invariants

- Decoding an encoded sequence with identical frequencies reproduces every symbol and length exactly.
- The emitted bitstream contains only bit_length valid bits and fits within the supplied byte capacity when encoding succeeds.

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
