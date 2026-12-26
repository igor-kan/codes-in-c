/*
 * black_scholes.c - Black-Scholes-Merton European option pricing and Greeks.
 *
 * Computes analytical call/put prices, Delta, Gamma, and Vega using the
 * standard normal CDF implemented via `erf()`. Verified against put-call
 * parity C - P = S - K * exp(-rT) and known reference prices.
 *
 * Time complexity: O(1).
 * Space complexity: O(1).
 */

#include <assert.h>
#include <math.h>
#include <stdio.h>

#define ALGO_PI 3.14159265358979323846
#define INV_SQRT2 0.70710678118654752440

static double norm_pdf(double x) {
    return exp(-0.5 * x * x) / sqrt(2.0 * ALGO_PI);
}

static double norm_cdf(double x) {
    return 0.5 * (1.0 + erf(x * INV_SQRT2));
}

typedef struct {
    double call_price;
    double put_price;
    double call_delta;
    double put_delta;
    double gamma;
    double vega;
} BSResult;

static BSResult black_scholes(double S, double K, double r, double sigma, double T) {
    assert(S > 0.0 && K > 0.0 && sigma > 0.0 && T > 0.0);
    double sqrtT = sqrt(T);
    double d1 = (log(S / K) + (r + 0.5 * sigma * sigma) * T) / (sigma * sqrtT);
    double d2 = d1 - sigma * sqrtT;
    double disc = exp(-r * T);

    BSResult res;
    res.call_price = S * norm_cdf(d1) - K * disc * norm_cdf(d2);
    res.put_price = K * disc * norm_cdf(-d2) - S * norm_cdf(-d1);
    res.call_delta = norm_cdf(d1);
    res.put_delta = res.call_delta - 1.0;
    res.gamma = norm_pdf(d1) / (S * sigma * sqrtT);
    res.vega = S * norm_pdf(d1) * sqrtT;
    return res;
}

int main(void) {
    double S = 100.0, K = 100.0, r = 0.05, sigma = 0.2, T = 1.0;
    BSResult res = black_scholes(S, K, r, sigma, T);

    /* Classic textbook ATM call price ~ 10.45058357. */
    assert(fabs(res.call_price - 10.45058357) < 1e-6);

    /* Put-call parity invariant. */
    double parity_lhs = res.call_price - res.put_price;
    double parity_rhs = S - K * exp(-r * T);
    assert(fabs(parity_lhs - parity_rhs) < 1e-11);

    /* Finite-difference check on call delta. */
    double eps = 1e-4;
    double fd_delta = (black_scholes(S + eps, K, r, sigma, T).call_price -
                       black_scholes(S - eps, K, r, sigma, T).call_price) / (2.0 * eps);
    assert(fabs(fd_delta - res.call_delta) < 1e-6);

    /* Finite-difference check on vega. */
    double fd_vega = (black_scholes(S, K, r, sigma + eps, T).call_price -
                      black_scholes(S, K, r, sigma - eps, T).call_price) / (2.0 * eps);
    assert(fabs(fd_vega - res.vega) < 1e-5);

    printf("black_scholes: all tests passed (call=%.4f, put=%.4f)\n",
           res.call_price, res.put_price);
    return 0;
}
