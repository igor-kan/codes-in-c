# Dial Bucket Queue Shortest Paths (`dijkstra_dial_bucket_d72`)

> Category: **Graph Algorithms** | Language: **C11**

## Overview

Computes single-source shortest paths for nonnegative integer edge weights bounded by a small maximum using Dial's circular bucket queue stored as bitmasks per distance residue, skipping stale entries when distances improve.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(E + V * C) bounded-weight bucket scanning` |
| **Space Complexity** | `O(V) distances and O(C) ring buckets` |

## Mathematical & Safety Invariants

- Every reported distance is at most the edge-bounded maximum and equals the Bellman-Ford reference distance.
- The settled counter equals the number of vertices reachable from the source.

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
