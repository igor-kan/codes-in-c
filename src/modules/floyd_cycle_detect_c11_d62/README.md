# Floyd Tortoise-and-Hare Cycle Tail and Length Analyzer (`floyd_cycle_detect_c11_d62`)

> Category: **Cycle Detection** | Language: **C11**

## Overview

Locates cycles in a functional successor graph with the Floyd tortoise-and-hare method and then recovers both the tail length before the cycle and the exact loop length without allocating a visited table.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(mu + lambda) meet, tail, and loop-length scans` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- The reported tail and loop lengths match a visited-table brute-force walk.
- Walking tail plus loop-length successor steps returns to the same node whenever a cycle exists.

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
