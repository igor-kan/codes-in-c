#include "interface.h"
#include <math.h>
#include <string.h>

size_t gray_code_reflected_d67_fill(int32_t bits, uint32_t* codes, size_t capacity) {
    if (bits < 0 || bits > 24 || codes == NULL) return 0;
    size_t total = (size_t)1ULL << (unsigned)bits;
    if (capacity < total) return 0;
    codes[0] = 0u;
    if (bits == 0) return 1;
    codes[1] = 1u;
    size_t length = 2;
    for (int32_t level = 1; level < bits; ++level) {
        uint32_t high = 1u << (unsigned)level;
        size_t current = length;
        for (size_t i = current; i > 0; --i) {
            codes[length] = codes[i - 1] | high;
            ++length;
        }
    }
    return length;
}

int gray_code_reflected_d67_adjacent_differ_by_one(uint32_t a, uint32_t b) {
    uint32_t diff = a ^ b;
    return diff != 0u && (diff & (diff - 1u)) == 0u;
}
