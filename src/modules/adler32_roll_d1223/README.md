# RFC 1950 Adler-32 Checksum with O(1) Sliding Window Roll (`adler32_roll_d1223`)

> Category: **Checksums & Coding** | Language: **C11**

## Overview

Computes zlib Adler-32 checksum modulo 65521 and supports O(1) sliding window rolls replacing outgoing byte with incoming byte.

## Complexity Guarantees

| Metric | Asymptotic Bound |
| :--- | :--- |
| **Time Complexity** | `O(N) base digest and O(1) rolling update step` |
| **Space Complexity** | `O(1)` |

## Mathematical & Safety Invariants

- Matches exact RFC 1950 vector 0x11e60398 for Wikipedia and exact rolling parity.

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
