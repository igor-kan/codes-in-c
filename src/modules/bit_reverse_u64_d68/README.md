# Constant-Step 64-bit Bit Reversal (`bit_reverse_u64_d68`)

> Category: **Bit Manipulation** | Language: **C11**

## Overview

Reverses the bit order of a 64-bit word with a fixed six-stage mask-and-shift network and verifies the network against an independent bit-at-a-time loop and against the involution and population invariants.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) fixed six-stage mask-and-shift network` |
| **Space Complexity** | `O(1) machine-word temporaries` |

## Mathematical & Safety Invariants

- Applying the reversal twice restores the original word for every input.
- The reversed word sets bit position i exactly when the source sets bit position 63 minus i, so the population count is preserved.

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
