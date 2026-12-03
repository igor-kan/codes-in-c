#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t stern_gcd(uint64_t a, uint64_t b) {
    while (b != 0) {
        const uint64_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

size_t stern_brocot_path(uint64_t p, uint64_t q, char* out, size_t capacity) {
    if (p == 0 || q == 0 || stern_gcd(p, q) != 1) return 0;
    uint64_t low_num = 0;
    uint64_t low_den = 1;
    uint64_t high_num = 1;
    uint64_t high_den = 0;
    size_t length = 0;
    for (;;) {
        const uint64_t med_num = low_num + high_num;
        const uint64_t med_den = low_den + high_den;
        const unsigned __int128 lhs = (unsigned __int128)med_num * q;
        const unsigned __int128 rhs = (unsigned __int128)p * med_den;
        if (lhs == rhs) break;
        if (lhs < rhs) {
            low_num = med_num;
            low_den = med_den;
            if (out != NULL && length < capacity) out[length] = 'R';
        } else {
            high_num = med_num;
            high_den = med_den;
            if (out != NULL && length < capacity) out[length] = 'L';
        }
        ++length;
        if (length > 200000) return 0;
    }
    return length;
}

int stern_brocot_apply(const char* path, size_t length,
                       uint64_t* out_num, uint64_t* out_den) {
    if (out_num == NULL || out_den == NULL) return 0;
    if (length > 0 && path == NULL) return 0;
    uint64_t low_num = 0;
    uint64_t low_den = 1;
    uint64_t high_num = 1;
    uint64_t high_den = 0;
    for (size_t i = 0; i < length; ++i) {
        const uint64_t med_num = low_num + high_num;
        const uint64_t med_den = low_den + high_den;
        if (path[i] == 'L') {
            high_num = med_num;
            high_den = med_den;
        } else if (path[i] == 'R') {
            low_num = med_num;
            low_den = med_den;
        } else {
            return 0;
        }
    }
    *out_num = low_num + high_num;
    *out_den = low_den + high_den;
    return 1;
}
