# Delta-Encoded ZigZag Signed Time-Series Stream Codec (`delta_zigzag_d1224`)

> Category: **Time-Series Encoding** | Language: **C11**

## Overview

Encodes signed integer time-series by taking consecutive differences, ZigZag-mapping signed deltas, and packing via ULEB128.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) sequential delta + ZigZag byte-packing codec` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Round-trips monotonic and oscillating int64 series identically.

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
