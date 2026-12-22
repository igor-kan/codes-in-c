# Bit-Parallel Myers Approximate String Search (`bitap_fuzzy_match_d72`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Finds the minimum Levenshtein edit distance between a pattern of up to 64 bytes and every substring ending at each text position using Myers bit-vector approximate matching with free-start injection, reporting the earliest best end position and count within a threshold.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) bit-vector updates per text character` |
| **Space Complexity** | `O(1) 64-bit state plus pattern masks` |

## Mathematical & Safety Invariants

- The minimum reported edit distance matches a reference semi-global dynamic-programming table.
- The reported match count equals the number of text positions whose exact suffix edit distance is within the threshold.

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
