#include "interface.h"
#include <math.h>
#include <string.h>

bool canonical_huff_build_d1223(huff_entry_t* entries, size_t n) {
    if (n == 0) return true;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i + 1; j < n; ++j) {
            if (entries[j].len < entries[i].len || (entries[j].len == entries[i].len && entries[j].sym < entries[i].sym)) {
                huff_entry_t tmp = entries[i]; entries[i] = entries[j]; entries[j] = tmp;
            }
        }
    }
    uint32_t max_len = entries[n - 1].len;
    if (max_len > 24U) return false;
    uint64_t kraft = 0ULL, budget = 1ULL << max_len;
    for (size_t i = 0; i < n; ++i) {
        if (entries[i].len > 0) kraft += 1ULL << (max_len - entries[i].len);
    }
    if (kraft > budget) return false;
    uint32_t code = 0U;
    uint8_t prev_len = 0U;
    for (size_t i = 0; i < n; ++i) {
        if (entries[i].len == 0) { entries[i].code = 0U; continue; }
        code <<= (entries[i].len - prev_len);
        entries[i].code = code;
        ++code;
        prev_len = entries[i].len;
    }
    return true;
}
