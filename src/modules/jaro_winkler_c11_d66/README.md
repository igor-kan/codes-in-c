# Jaro-Winkler String Similarity with Matching Window (`jaro_winkler_c11_d66`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Measures string similarity by greedily matching characters inside a symmetric window, counting half transpositions among matched characters, forming the Jaro score, and boosting it with a shared-prefix Winkler bonus.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N * M) bounded-window character matching for lengths N and M` |
| **Space Complexity** | `O(N + M) match flags capped by a fixed 256-byte window` |

## Mathematical & Safety Invariants

- Similarity is symmetric, lies in the closed unit interval, and equals one exactly for identical strings.
- The number of matched characters never exceeds the shorter input length and transpositions never exceed half the matches.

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
