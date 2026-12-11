# Two-Way Sorted Merge With Order Audit (`merge_sorted_arrays_d69`)

> Category: **Sorting** | Language: **C11**

## Overview

Merges two nondecreasing integer arrays into a caller buffer with the standard two-pointer recurrence, auditing the resulting order and capacity, while a property harness checks the multiset of merged values against the concatenated inputs.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N + M) linear merge over both sorted inputs` |
| **Space Complexity** | `O(N + M) caller-provided output buffer` |

## Mathematical & Safety Invariants

- The written count equals the sum of both input lengths whenever the capacity is sufficient.
- The merged output is nondecreasing and preserves the exact multiset of input values.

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
