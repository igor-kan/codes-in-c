# Boyer-Moore Majority Vote with Verification Pass (`majority_vote_boyer_moore_d67`)

> Category: **Array Algorithms** | Language: **C11**

## Overview

Locates a strict majority element with the Boyer-Moore cancellation recurrence and then recounts the surviving candidate to confirm it exceeds half the array, reporting no majority when the verification pass falls short.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) cancellation pass plus O(N) verification pass` |
| **Space Complexity** | `O(1) candidate and balance state` |

## Mathematical & Safety Invariants

- A reported majority value occurs strictly more than N / 2 times in the input.
- When no value occurs more than N / 2 times the result is flagged as having no majority.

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
