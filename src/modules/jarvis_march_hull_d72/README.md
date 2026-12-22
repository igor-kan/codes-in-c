# Gift Wrapping Convex Hull With Collinear Pruning (`jarvis_march_hull_d72`)

> Category: **Computational Geometry** | Language: **C11**

## Overview

Computes the counterclockwise convex hull of a point set using Jarvis march, deduplicating input points, choosing the most clockwise candidate relative to the current edge while keeping the farthest collinear point, and returning twice the enclosed area.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * H) gift wrapping over H hull vertices` |
| **Space Complexity** | `O(N) deduplicated point buffer` |

## Mathematical & Safety Invariants

- Every input point lies on or to the left of each directed hull edge.
- The returned hull is strictly simple with area equal to twice the enclosed polygon area.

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
