# Stern-Brocot Tree Path Search and Evaluation (`stern_brocot_search_c11_d65`)

> Category: **Number Theory** | Language: **C11**

## Overview

Locates an exact reduced positive rational in the Stern-Brocot tree by repeatedly comparing the current mediant against the target and recording whether the lower or upper bound moved, then replays a recorded path to recover its fraction.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(p + q) mediant steps to locate a reduced fraction` |
| **Space Complexity** | `O(1) bound state plus the emitted path` |

## Mathematical & Safety Invariants

- Replaying the emitted left and right steps reconstructs exactly the requested fraction.
- Only reduced positive fractions have a terminating metiant path in the tree.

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
