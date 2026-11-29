# Arena Trie with Per-Node Prefix and Terminal Counters (`trie_prefix_count_c11_d62`)

> Category: **String Indexes** | Language: **C11**

## Overview

Indexes lowercase words in a fixed arena trie that stores a pass-through counter on every node and a terminal counter at word ends, answering prefix multiplicity and exact word queries in one traversal.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(L) insertion and O(L) prefix counting per word of length L` |
| **Space Complexity** | `O(total characters) node arena` |

## Mathematical & Safety Invariants

- A prefix count equals the number of indexed words that start with that prefix.
- The sum of pass counters equals total indexed characters plus the word count.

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
