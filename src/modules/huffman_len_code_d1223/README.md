# Canonical Huffman Codebook Generator & Kraft Inequality Verifier (`huffman_len_code_d1223`)

> Category: **Data Compression** | Language: **C11**

## Overview

Converts optimal prefix symbol bit-lengths into deterministic canonical Huffman binary codewords and validates Kraft sum <= 1.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(K log K) canonical lexicographic code assignment` |
| **Space Complexity** | `O(K)` |

## Mathematical & Safety Invariants

- Kraft sum sum(2^(max_len - len_i)) never exceeds 2^max_len for valid prefix codes.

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
