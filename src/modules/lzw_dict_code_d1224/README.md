# Bounded-Table LZW Dictionary Compressor & Lossless Decoder (`lzw_dict_code_d1224`)

> Category: **Data Compression** | Language: **C11**

## Overview

Encodes repetitive byte sequences into 16-bit dictionary codes starting at 256 and reconstructs exact input bytes including KwKwK self-references.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) phrase extension with 12-bit code emission` |
| **Space Complexity** | `O(D) fixed dictionary` |

## Mathematical & Safety Invariants

- Round-trip LZW encode/decode reproduces original payload verbatim.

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
