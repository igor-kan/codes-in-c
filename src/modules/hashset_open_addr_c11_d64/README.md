# Open-Addressing Hash Set in C11 (`hashset_open_addr_c11_d64`)

> Category: **Hash Tables** | Language: **C11**

## Overview

Stores signed 64-bit keys in a linear-probing open-addressing table with an occupancy bitmap, doubling and rehashing whenever the load factor would exceed seven tenths.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) expected insert and membership with linear probing` |
| **Space Complexity** | `O(capacity) keys plus occupancy flags` |

## Mathematical & Safety Invariants

- Membership tests return true exactly for keys previously inserted and not rejected.
- The live element count never exceeds the table capacity and survives every rehash.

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
