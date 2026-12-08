# Four-Connected Grid Component Counter with DSU Cross-Check (`grid_connected_components_d67`)

> Category: **Graph Algorithms** | Language: **C11**

## Overview

Counts four-connected components of occupied cells in a rectangular grid with an iterative breadth-first flood from every unvisited land cell, and validates the component total and largest size against an independent disjoint-set union reference.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(R * C) breadth-first flood over each occupied cell once` |
| **Space Complexity** | `O(R * C) visited bitmap plus frontier storage` |

## Mathematical & Safety Invariants

- Each occupied cell belongs to exactly one flooded component and is visited once.
- The breadth-first component count and largest size equal the disjoint-set union reference for every tested grid.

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
