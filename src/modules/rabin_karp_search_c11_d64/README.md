# Rabin-Karp Rolling-Hash Substring Search in C11 (`rabin_karp_search_c11_d64`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Finds every occurrence of a pattern by maintaining a polynomial rolling hash over windows of the text and confirming candidate positions with an exact byte comparison to eliminate collisions.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N + M) expected with rolling hash and exact verification` |
| **Space Complexity** | `O(1) auxiliary state` |

## Mathematical & Safety Invariants

- Every reported position starts an exact occurrence of the pattern.
- No position where the pattern occurs is omitted when the output buffer is large enough.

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
