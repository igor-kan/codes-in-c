# Monotonic Deque Sliding Window Maximum (`sliding_window_max_deque_d71`)

> Category: **Sliding Window** | Language: **C11**

## Overview

Computes the maximum value of every contiguous window of a fixed width by maintaining a monotone decreasing deque of indices, accumulating window maxima into a checksum, and cross-checking the overall peak against an exhaustive per-window scan.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) amortized monotonic deque scans` |
| **Space Complexity** | `O(W) ring of index positions` |

## Mathematical & Safety Invariants

- The number of reported windows equals n - window + 1 for every valid positive window no wider than the input.
- The reported maximum over all window maxima equals the exhaustive window-scan maximum.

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
