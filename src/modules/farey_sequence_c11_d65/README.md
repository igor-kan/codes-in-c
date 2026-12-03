# Farey Sequence Generation and Euler-Totient Length (`farey_sequence_c11_d65`)

> Category: **Number Theory** | Language: **C11**

## Overview

Enumerates every reduced fraction between zero and one whose denominator is at most an order N, sorts them by integer cross multiplication, and independently computes the sequence length with an Euler totient sieve.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2 log N) enumeration and sort, O(N log log N) totient length` |
| **Space Complexity** | `O(N^2) fraction storage for the generated prefix` |

## Mathematical & Safety Invariants

- Consecutive emitted fractions are strictly increasing and every fraction is in lowest terms.
- The generated count equals one plus the sum of Euler phi over denominators up to the order.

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
