#include "interface.h"
#include <math.h>
#include <string.h>

size_t rabin_karp_find(const char* text, size_t text_len,
                       const char* pattern, size_t pattern_len,
                       size_t* out_positions, size_t out_capacity) {
    if (text == NULL || pattern == NULL || pattern_len == 0 || text_len < pattern_len) {
        return 0;
    }
    const uint64_t base = 257ULL;
    const uint64_t modulus = 1000000007ULL;
    uint64_t pattern_hash = 0;
    uint64_t window_hash = 0;
    uint64_t high_power = 1;
    for (size_t i = 0; i < pattern_len; ++i) {
        pattern_hash = (pattern_hash * base + (uint64_t)(unsigned char)pattern[i]) % modulus;
        window_hash = (window_hash * base + (uint64_t)(unsigned char)text[i]) % modulus;
    }
    for (size_t i = 1; i < pattern_len; ++i) {
        high_power = (high_power * base) % modulus;
    }
    size_t matches = 0;
    for (size_t start = 0; start + pattern_len <= text_len; ++start) {
        if (window_hash == pattern_hash &&
            memcmp(text + start, pattern, pattern_len) == 0) {
            if (matches < out_capacity && out_positions != NULL) {
                out_positions[matches] = start;
            }
            ++matches;
        }
        if (start + pattern_len < text_len) {
            const uint64_t drop =
                ((uint64_t)(unsigned char)text[start] * high_power) % modulus;
            window_hash = (window_hash + modulus - drop) % modulus;
            window_hash = (window_hash * base +
                           (uint64_t)(unsigned char)text[start + pattern_len]) % modulus;
        }
    }
    return matches;
}
