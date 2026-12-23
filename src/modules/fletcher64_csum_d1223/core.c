#include "interface.h"
#include <math.h>
#include <string.h>

uint64_t fletcher64_d1223(const uint32_t* words, size_t count) {
    uint64_t s1 = 0ULL, s2 = 0ULL;
    for (size_t i = 0; i < count; ++i) {
        s1 = (s1 + words[i]) % 0xffffffffULL;
        s2 = (s2 + s1) % 0xffffffffULL;
    }
    return (s2 << 32) | s1;
}
