# PCG32 XSH-RR Deterministic PRNG & Unbiased Bounded Sampler (`pcg32_prng_d1224`)

> Category: **Pseudorandom Generators** | Language: **C11**

## Overview

Implements O'Neill's PCG32 (XSH-RR 64/32) generator with Lemire-style rejection-free bounded range generation.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(1) LCG transition + rotate-right output permutation` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Identical seed and stream produce bit-exact reproducible output sequences.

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
