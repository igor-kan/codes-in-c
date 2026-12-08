# Damped PageRank Power Iteration on a Weighted Directed Graph (`pagerank_power_c11_d66`)

> Category: **Graph Algorithms** | Language: **C11**

## Overview

Computes damped PageRank scores by repeatedly replacing each rank with the teleportation share plus the damped sum of incoming edge mass, redistributing dangling-node mass uniformly and stopping when the total absolute change falls under a tolerance.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(I * N^2) for I power iterations on N vertices` |
| **Space Complexity** | `O(N^2) adjacency plus O(N) rank vectors` |

## Mathematical & Safety Invariants

- Rank scores remain nonnegative and sum to one for every valid column-stochastic input.
- The iteration reaches the same fixed point as an independent reference power loop within numerical tolerance.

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
