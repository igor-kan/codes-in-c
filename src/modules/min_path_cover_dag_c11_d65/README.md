# Minimum Path Cover on a DAG via Maximum Bipartite Matching (`min_path_cover_dag_c11_d65`)

> Category: **Graph Algorithms** | Language: **C11**

## Overview

Computes a minimum vertex-disjoint path cover of a directed acyclic graph by splitting vertices into bipartite halves, finding a maximum matching with Kuhn augmenting paths, and reporting V minus the matching size as the minimum number of paths.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(V * E) Kuhn augmenting-path matching, giving O(V + E) path count` |
| **Space Complexity** | `O(V^2) adjacency bitmap plus O(V) matching arrays` |

## Mathematical & Safety Invariants

- The reduced matching pairs each left vertex with at most one right vertex and vice versa.
- The reported path count equals the vertex count minus the maximum matching cardinality.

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
