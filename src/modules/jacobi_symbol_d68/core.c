#include "interface.h"
#include <math.h>
#include <string.h>

static uint64_t jacobi_symbol_d68_mulmod(uint64_t a, uint64_t b, uint64_t m) {
    return (uint64_t)(((__uint128_t)a * b) % m);
}

static uint64_t jacobi_symbol_d68_powmod(uint64_t base, uint64_t power, uint64_t m) {
    uint64_t acc = 1 % m;
    base %= m;
    while (power > 0) {
        if ((power & 1ULL) != 0ULL) acc = jacobi_symbol_d68_mulmod(acc, base, m);
        base = jacobi_symbol_d68_mulmod(base, base, m);
        power >>= 1;
    }
    return acc;
}

int64_t jacobi_symbol_d68_gcd(int64_t a, int64_t b) {
    if (a < 0) a = -a;
    if (b < 0) b = -b;
    while (b != 0) {
        int64_t remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int32_t jacobi_symbol_d68_euler(int64_t a, int64_t prime_n) {
    if (prime_n <= 0) return 0;
    uint64_t n = (uint64_t)prime_n;
    int64_t residue = a % (int64_t)n;
    if (residue < 0) residue += (int64_t)n;
    uint64_t power = jacobi_symbol_d68_powmod((uint64_t)residue, (n - 1ULL) / 2ULL, n);
    if (power == 0ULL) return 0;
    if (power == 1ULL) return 1;
    return -1;
}

int32_t jacobi_symbol_d68_run(int64_t a, int64_t n) {
    if (n <= 0 || (n % 2) == 0) return 0;
    int64_t aa = a % n;
    if (aa < 0) aa += n;
    int32_t result = 1;
    while (aa != 0) {
        while ((aa % 2) == 0) {
            aa /= 2;
            int64_t mod8 = n % 8;
            if (mod8 == 3 || mod8 == 5) result = -result;
        }
        int64_t tmp = aa;
        aa = n;
        n = tmp;
        if ((aa % 4) == 3 && (n % 4) == 3) result = -result;
        aa %= n;
    }
    return (n == 1) ? result : 0;
}
