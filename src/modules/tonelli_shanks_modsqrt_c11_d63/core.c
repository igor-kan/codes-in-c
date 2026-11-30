#include "interface.h"
#include <math.h>
#include <string.h>

uint64_t tonelli_mod_pow(uint64_t base, uint64_t exp, uint64_t mod) {
    if (mod == 0) return 0;
    base %= mod;
    uint64_t result = 1u % mod;
    while (exp > 0) {
        if ((exp & 1u) != 0) result = (result * base) % mod;
        base = (base * base) % mod;
        exp >>= 1;
    }
    return result;
}

bool tonelli_is_residue(uint64_t a, uint64_t p) {
    if (p == 2) return true;
    if (p < 2) return false;
    if ((p & 1u) == 0) return false;
    a %= p;
    if (a == 0) return true;
    return tonelli_mod_pow(a, (p - 1) / 2, p) == 1;
}

tonelli_result_t tonelli_shanks(uint64_t a, uint64_t p) {
    tonelli_result_t result;
    result.exists = false;
    result.root = 0;
    if (p == 2) {
        result.exists = true;
        result.root = a % 2u;
        return result;
    }
    if (p < 2 || (p & 1u) == 0) return result;
    a %= p;
    if (a == 0) {
        result.exists = true;
        result.root = 0;
        return result;
    }
    const uint64_t legendre = tonelli_mod_pow(a, (p - 1) / 2, p);
    if (legendre != 1) return result;
    if (p % 4u == 3u) {
        result.exists = true;
        result.root = tonelli_mod_pow(a, (p + 1) / 4, p);
        return result;
    }
    uint64_t q = p - 1;
    uint32_t s = 0;
    while ((q & 1u) == 0) {
        q >>= 1;
        ++s;
    }
    uint64_t z = 2;
    while (tonelli_mod_pow(z, (p - 1) / 2, p) != p - 1) {
        ++z;
    }
    uint64_t c = tonelli_mod_pow(z, q, p);
    uint64_t x = tonelli_mod_pow(a, (q + 1) / 2, p);
    uint64_t t = tonelli_mod_pow(a, q, p);
    uint32_t m = s;
    while (t != 1) {
        uint32_t i = 1;
        uint64_t tt = (t * t) % p;
        while (tt != 1 && i < m) {
            tt = (tt * tt) % p;
            ++i;
        }
        if (i == m) return result;
        uint64_t exp = 1;
        const uint32_t shift = m - i - 1;
        for (uint32_t k = 0; k < shift; ++k) exp <<= 1;
        const uint64_t b = tonelli_mod_pow(c, exp, p);
        x = (x * b) % p;
        const uint64_t b2 = (b * b) % p;
        t = (t * b2) % p;
        c = b2;
        m = i;
    }
    result.exists = true;
    result.root = x;
    return result;
}
