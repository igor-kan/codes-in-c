# Obstacle-Avoiding Lattice Path Counter (`lattice_paths_obstacles_d73`)

> Category: **Dynamic Programming** | Language: **C11**

## Overview

Counts monotone right-and-down lattice paths from the top-left to the bottom-right cell avoiding blocked cells modulo a fixed prime, and verifies every count against an independent memoized recursive traversal.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) grid dynamic programming with modulo reduction` |
| **Space Complexity** | `O(R * C) fixed grid tables` |

## Mathematical & Safety Invariants

- A blocked start or destination yields zero paths, while an unobstructed single cell yields one.
- The iterative grid count equals the memoized recursive count for every tested obstacle layout.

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
