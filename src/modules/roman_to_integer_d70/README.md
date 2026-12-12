# Strict Canonical Roman Numeral Decoder (`roman_to_integer_d70`)

> Category: **String Algorithms** | Language: **C11**

## Overview

Decodes a canonical Roman numeral with the standard subtractive rule and rejects non-canonical spellings by re-encoding the decoded value and comparing it byte-for-byte with the input.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) subtractive scan with canonical round-trip validation` |
| **Space Complexity** | `O(1) index state plus a fixed output buffer` |

## Mathematical & Safety Invariants

- Every accepted numeral lies between one and three thousand nine hundred ninety-nine and re-encodes to the identical text.
- The subtractive reference value matches the strict decoder on every accepted numeral.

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
