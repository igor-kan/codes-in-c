# Reflected Binary Gray Code Sequence Generator (`gray_code_reflected_d67`)

> Category: **Bit Manipulation** | Language: **C11**

## Overview

Generates the reflected binary Gray code sequence of B bits by mirroring the previous sequence and setting the new high bit into a caller-supplied buffer, then exposes a single-bit adjacency predicate so callers can verify that consecutive codewords differ in exactly one position.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(2^B) mirror-and-set generation for B-bit codes` |
| **Space Complexity** | `O(2^B) caller-owned output buffer` |

## Mathematical & Safety Invariants

- Every adjacent pair of generated codewords differs in exactly one bit position.
- The generated sequence contains each B-bit integer exactly once and starts at zero.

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
