# Fixed-Capacity Circular Queue in C11 (`circular_queue_c11_d64`)

> Category: **Data Structures** | Language: **C11**

## Overview

Implements a FIFO ring buffer whose head index and element count wrap modulo a fixed capacity, allowing constant-time enqueue and dequeue without ever shifting the underlying storage.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) enqueue, dequeue, peek, and count` |
| **Space Complexity** | `O(capacity) contiguous ring buffer` |

## Mathematical & Safety Invariants

- The logical front element is always stored at head and the newest at (head + count - 1) mod capacity.
- The element count never exceeds capacity and drops by one on every successful dequeue.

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
