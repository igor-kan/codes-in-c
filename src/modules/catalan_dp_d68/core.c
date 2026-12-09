#include "interface.h"
#include <math.h>
#include <string.h>

#define CATALAN_DP_D68_LIMIT 36
#define CATALAN_DP_D68_SLOTS 64

static unsigned __int128 catalan_dp_d68_binomial_core(int32_t n) {
    unsigned __int128 acc = 1;
    for (int32_t i = 1; i <= n; ++i) {
        acc = acc * (unsigned __int128)(n + i) / (unsigned __int128)i;
    }
    return acc;
}

uint64_t catalan_dp_d68_run(int32_t n) {
    if (n < 0 || n > CATALAN_DP_D68_LIMIT) return 0;
    uint64_t dp[CATALAN_DP_D68_SLOTS];
    for (int32_t i = 0; i < CATALAN_DP_D68_SLOTS; ++i) dp[i] = 0;
    dp[0] = 1;
    for (int32_t i = 0; i < n; ++i) {
        uint64_t acc = 0;
        for (int32_t j = 0; j <= i; ++j) {
            acc += dp[j] * dp[i - j];
        }
        dp[i + 1] = acc;
    }
    return dp[n];
}

uint64_t catalan_dp_d68_binomial(int32_t n) {
    if (n < 0 || n > CATALAN_DP_D68_LIMIT) return 0;
    unsigned __int128 value = catalan_dp_d68_binomial_core(n);
    return (uint64_t)(value / (unsigned __int128)(n + 1));
}
