# Iterative In-Place Max-Heap Sift-Down Heapsort (`heapsort_inplace_d1224`)

> Category: **Sorting & Order** | Language: **C11**

## Overview

Builds a Floyd bottom-up max-heap in O(N) and extracts sorted ascending order strictly in-place without recursion.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N log N) worst-case guaranteed time bound` |
| **Space Complexity** | `O(1) auxiliary space` |

## Mathematical & Safety Invariants

- Guarantees sorted output and multiset sum conservation in O(1) extra space.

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
