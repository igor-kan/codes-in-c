# Fixed-Alphabet Anagram Ledger (`is_anagram_counts_d69`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Tests whether two byte strings are anagrams by incrementing and decrementing a shared 256-entry ledger in a single pass, reporting same-position matches, and validating the verdict against an independent copy-and-sort comparison.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) two-pass 256-entry count ledger` |
| **Space Complexity** | `O(1) fixed 256-entry table` |

## Mathematical & Safety Invariants

- The ledger is all zero exactly when the two strings are anagrams of one another.
- The linear verdict equals the sorted-copy reference and is symmetric in its two arguments.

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
