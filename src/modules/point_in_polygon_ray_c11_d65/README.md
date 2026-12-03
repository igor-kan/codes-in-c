# Integer Ray-Casting Point in Polygon Classifier (`point_in_polygon_ray_c11_d65`)

> Category: **Computational Geometry** | Language: **C11**

## Overview

Classifies a query point against a polygon by first detecting exact boundary incidence with integer cross products and then counting signed horizontal-ray crossings with half-open vertex rules.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) edge scan with exact integer cross products` |
| **Space Complexity** | `O(1) auxiliary state` |

## Mathematical & Safety Invariants

- A point on an edge is reported as boundary before any parity count is attempted.
- Reversing the polygon winding order and translating both shape and probe preserve the classification.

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
