#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int64_t farey_gcd(int64_t a, int64_t b) {
    while (b != 0) {
        const int64_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

static int farey_compare(const void* left, const void* right) {
    const farey_fraction_c11_d65_t* a = (const farey_fraction_c11_d65_t*)left;
    const farey_fraction_c11_d65_t* b = (const farey_fraction_c11_d65_t*)right;
    const int64_t lhs = a->num * b->den;
    const int64_t rhs = b->num * a->den;
    if (lhs < rhs) return -1;
    if (lhs > rhs) return 1;
    return 0;
}

size_t farey_build(int n, farey_fraction_c11_d65_t* out, size_t capacity) {
    if (n <= 0) return 0;
    size_t total = 0;
    for (int64_t b = 1; b <= (int64_t)n; ++b) {
        for (int64_t a = 0; a <= b; ++a) {
            if (farey_gcd(a, b) != 1) continue;
            if (out != NULL && total < capacity) {
                out[total].num = a;
                out[total].den = b;
            }
            ++total;
        }
    }
    if (out != NULL && capacity > 1) {
        const size_t stored = total < capacity ? total : capacity;
        qsort(out, stored, sizeof(farey_fraction_c11_d65_t), farey_compare);
    }
    return total;
}

uint64_t farey_length(int n) {
    if (n <= 0) return 0;
    uint64_t* phi = (uint64_t*)malloc(((size_t)n + 1) * sizeof(uint64_t));
    if (phi == NULL) return 0;
    for (int i = 0; i <= n; ++i) phi[i] = (uint64_t)i;
    for (int p = 2; p <= n; ++p) {
        if (phi[p] == (uint64_t)p) {
            for (int j = p; j <= n; j += p) {
                phi[j] -= phi[j] / (uint64_t)p;
            }
        }
    }
    uint64_t total = 1;
    for (int b = 1; b <= n; ++b) total += phi[b];
    free(phi);
    return total;
}
