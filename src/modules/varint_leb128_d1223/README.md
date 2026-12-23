# Unsigned & ZigZag Signed LEB128 Variable-Length Integer Codec (`varint_leb128_d1223`)

> Category: **Binary Serialization** | Language: **C11**

## Overview

Encodes uint64 values and ZigZag-mapped int64 values into minimal 7-bit LEB128 byte sequences while rejecting truncated or overflowing streams.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) <= 10-byte continuation-bit pack/unpack` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Round-trip ZigZag LEB128 codec recovers every signed edge case verbatim.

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
