# Viterbi HMM Most-Likely Path Decoder (`viterbi_hmm_decode_d72`)

> Category: **Dynamic Programming** | Language: **C11**

## Overview

Decodes the highest-scoring hidden state sequence for a finite-state hidden Markov model given log start, log transition, and log emission scores by running a dynamic-programming trellis and backtracking optimal predecessors.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(T * S^2) trellis forward pass and backtrack` |
| **Space Complexity** | `O(T * S) score and backpointer tables` |

## Mathematical & Safety Invariants

- Every decoded path state lies within the configured state alphabet.
- The sum of side scores along the decoded path equals the reported maximum path score.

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
