# Official FNV-1a 64-Bit Streaming Non-Cryptographic Hash (`fnv1a_64_hash_d1224`)

> Category: **Hash Functions** | Language: **C11**

## Overview

Computes the 64-bit FNV-1a hash matching official reference offsets for empty string, 'a', and 'foobar'.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) XOR-then-prime-multiply byte loop` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Matches exact FNV-1a reference vectors 0xcbf29ce484222325 and 0x85944171f73967e8.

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
