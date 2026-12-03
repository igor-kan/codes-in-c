# Lucas Theorem Binomial Coefficient Modulo a Prime (`lucas_binomial_mod_c11_d65`)

> Category: **Number Theory** | Language: **C11**

## Overview

Evaluates a binomial coefficient modulo a prime by decomposing both arguments into base-p digits and multiplying the small binomial residues of each digit pair according to Lucas theorem.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(log_p n) prime-digit steps with modular exponent inverses` |
| **Space Complexity** | `O(1) auxiliary state` |

## Mathematical & Safety Invariants

- The result is always a residue in the half-open interval from zero to the prime.
- When p equals two the residue is one exactly when every set bit of k is also set in n.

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
