# In-Place Square Matrix Transpose (`matrix_transpose_square_d69`)

> Category: **Matrix Algorithms** | Language: **C11**

## Overview

Transposes a square integer matrix in place by swapping each upper-triangle entry with its lower-triangle mirror, reporting the dimension and whether the result is symmetric, and validating the involution property by transposing twice.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N^2) upper-triangle swap pass` |
| **Space Complexity** | `O(1) auxiliary state beyond the matrix` |

## Mathematical & Safety Invariants

- Applying the transpose twice reproduces the original matrix exactly.
- The reported symmetry flag matches a direct mirror-pair comparison of the transposed matrix.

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
