# Hamming 7-4 Error-Correcting Encoder and Single-Bit Decoder (`hamming_74_codec_c11_d66`)

> Category: **Error Detection and Correction** | Language: **C11**

## Overview

Encodes four data bits into a seven-bit Hamming codeword with three even-parity check bits and decodes by computing the one-based syndrome position so any single flipped bit is located and repaired before the nibble is extracted.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) parity construction and syndrome decoding per four-bit symbol` |
| **Space Complexity** | `O(1) seven-bit codeword storage and two parity scratch words` |

## Mathematical & Safety Invariants

- Every encoded nibble is a valid codeword whose three parity syndromes all vanish.
- Flipping any one of the seven codeword bits is always repaired back to the original nibble.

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
