# Second-Chance Clock Page Replacement Simulator (`clock_page_replacement_c11_d62`)

> Category: **Cache Policies** | Language: **C11**

## Overview

Simulates the second-chance clock page replacement policy, where a circular hand clears reference bits of recently touched frames and evicts the first frame whose bit is already clear.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(F) worst-case hand advance per fault and O(1) hits` |
| **Space Complexity** | `O(F) frame and reference-bit arrays` |

## Mathematical & Safety Invariants

- The number of hits plus faults equals the number of references processed.
- Fault counts agree with an independent reference clock simulation for randomized traces.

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
