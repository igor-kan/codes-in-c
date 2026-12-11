# Kernighan Population Count (`popcount_kernighan_d69`)

> Category: **Bit Manipulation** | Language: **C11**

## Overview

Counts the set bits of a 32-bit word with Kernighan's trick of repeatedly clearing the lowest set bit, preserving the original value in the report and comparing every result against a fixed 32-iteration bit-walk reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(number of set bits) clear-lowest-bit iterations` |
| **Space Complexity** | `O(1) register state` |

## Mathematical & Safety Invariants

- The population count never exceeds thirty-two and equals the number of one bits in the value.
- The Kernighan count equals the fixed-width bit-walk for every tested 32-bit word.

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
