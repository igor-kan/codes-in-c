#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static uint64_t berlekamp_pow_mod(uint64_t base, uint64_t exp, uint64_t mod) {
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

size_t berlekamp_massey(const uint64_t* sequence, size_t length,
                        uint64_t prime, uint64_t* coefficients, size_t capacity) {
    if (sequence == NULL || prime < 2ULL || length == 0) return 0;
    uint64_t* current = (uint64_t*)calloc(length + 1, sizeof(uint64_t));
    uint64_t* backup = (uint64_t*)calloc(length + 1, sizeof(uint64_t));
    uint64_t* scratch = (uint64_t*)malloc((length + 1) * sizeof(uint64_t));
    if (current == NULL || backup == NULL || scratch == NULL) {
        free(current);
        free(backup);
        free(scratch);
        return 0;
    }
    current[0] = 1;
    backup[0] = 1;
    size_t order = 0;
    size_t shift = 1;
    uint64_t previous = 1;
    for (size_t i = 0; i < length; ++i) {
        uint64_t discrepancy = sequence[i];
        for (size_t j = 1; j <= order; ++j) {
            discrepancy = (discrepancy + current[j] * sequence[i - j]) % prime;
        }
        if (discrepancy == 0) {
            ++shift;
            continue;
        }
        const uint64_t scale =
            (discrepancy * berlekamp_pow_mod(previous, prime - 2ULL, prime)) % prime;
        for (size_t j = 0; j <= length; ++j) scratch[j] = current[j];
        for (size_t j = shift; j <= length; ++j) {
            const uint64_t subtraction = (scale * backup[j - shift]) % prime;
            current[j] = (current[j] + prime - subtraction) % prime;
        }
        if (2 * order <= i) {
            order = i + 1 - order;
            for (size_t j = 0; j <= length; ++j) backup[j] = scratch[j];
            previous = discrepancy;
            shift = 1;
        } else {
            ++shift;
        }
    }
    const size_t copied = order < capacity ? order : capacity;
    for (size_t j = 0; j < copied; ++j) {
        coefficients[j] = (prime - current[j + 1]) % prime;
    }
    free(current);
    free(backup);
    free(scratch);
    return order;
}

int recurrence_check(const uint64_t* sequence, size_t length,
                     const uint64_t* coefficients, size_t order, uint64_t prime) {
    if (sequence == NULL || coefficients == NULL) return 0;
    if (order > length) return 0;
    for (size_t i = order; i < length; ++i) {
        uint64_t expected = 0;
        for (size_t j = 1; j <= order; ++j) {
            expected = (expected + coefficients[j - 1] * sequence[i - j]) % prime;
        }
        if (expected != sequence[i]) return 0;
    }
    return 1;
}
