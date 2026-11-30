# Manacher Linear-Time Palindromic Radius Scan (`manacher_palindrome_c11_d63`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Computes the maximum palindrome radius at every odd and even center by mirroring radii from the current rightmost palindrome, then answers longest-palindrome and substring-palindrome queries in constant time per center.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) odd and even radius scans over the input string` |
| **Space Complexity** | `O(N) odd-radius and even-radius arrays` |

## Mathematical & Safety Invariants

- Each stored radius describes a palindrome bounded by the input string.
- The reported longest palindrome length matches a direct quadratic scan of every center.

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
