# Dijkstra Shortest Paths with an Array Binary Heap (`dijkstra_binary_heap_c11_d63`)

> Category: **Graph Algorithms** | Language: **C11**

## Overview

Computes single-source shortest paths on non-negative weighted graphs using an adjacency list and an explicit binary heap, recording distance estimates, parent links, and reachability flags for every vertex.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O((V + E) log V) with a binary heap priority queue` |
| **Space Complexity** | `O(V + E) adjacency list and heap arrays` |

## Mathematical & Safety Invariants

- Each settled distance is no greater than any alternative path prefix through settled vertices.
- Unreachable vertices keep the infinite distance sentinel and a false reachability flag.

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
