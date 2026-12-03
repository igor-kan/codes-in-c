#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t lucas_pow_mod(uint64_t base, uint64_t exp, uint64_t mod) {
    uint64_t result = 1ULL % mod;
    base %= mod;
    while (exp > 0) {
        if ((exp & 1ULL) != 0ULL) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp >>= 1;
    }
    return result;
}

static uint64_t lucas_small_binom(uint64_t n, uint64_t k, uint64_t p) {
    if (k > n) return 0;
    if (k > n - k) k = n - k;
    uint64_t numerator = 1;
    uint64_t denominator = 1;
    for (uint64_t i = 1; i <= k; ++i) {
        numerator = (numerator * ((n - k + i) % p)) % p;
        denominator = (denominator * (i % p)) % p;
    }
    return (numerator * lucas_pow_mod(denominator, p - 2ULL, p)) % p;
}

uint64_t lucas_binomial_mod(uint64_t n, uint64_t k, uint64_t prime) {
    if (prime < 2ULL || k > n) return 0;
    uint64_t result = 1ULL % prime;
    while (n > 0 || k > 0) {
        const uint64_t nd = n % prime;
        const uint64_t kd = k % prime;
        if (kd > nd) return 0;
        result = (result * lucas_small_binom(nd, kd, prime)) % prime;
        n /= prime;
        k /= prime;
    }
    return result;
}
