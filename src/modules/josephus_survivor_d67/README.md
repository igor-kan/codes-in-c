# Josephus Survivor Recurrence with Simulation Cross-Check (`josephus_survivor_d67`)

> Category: **Combinatorics** | Language: **C11**

## Overview

Computes the zero-based position of the last survivor of a circular count-and-remove process with the reversed Josephus recurrence and verifies the closed form against an explicit array-compaction simulation for small populations.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) reversed recurrence for the last survivor index` |
| **Space Complexity** | `O(N) simulation buffer only in the reference checker` |

## Mathematical & Safety Invariants

- The recurrence survivor lies in the half-open index range from zero to N.
- The linear recurrence equals the explicit circular simulation for every tested population and step size.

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
