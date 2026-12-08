#include "interface.h"
#include <math.h>
#include <string.h>

void welford_stats_c11_d66_init(welford_stats_c11_d66_t* state) {
    if (state == NULL) return;
    state->mean = 0.0;
    state->m2 = 0.0;
    state->count = 0;
}

void welford_stats_c11_d66_add(welford_stats_c11_d66_t* state, double value) {
    if (state == NULL) return;
    state->count += 1;
    const double delta = value - state->mean;
    state->mean += delta / (double)state->count;
    state->m2 += delta * (value - state->mean);
}

double welford_stats_c11_d66_mean(const welford_stats_c11_d66_t* state) {
    if (state == NULL || state->count == 0) return 0.0;
    return state->mean;
}

double welford_stats_c11_d66_variance(const welford_stats_c11_d66_t* state, int sample) {
    if (state == NULL || state->count == 0) return 0.0;
    if (sample != 0) {
        if (state->count < 2) return 0.0;
        return state->m2 / (double)(state->count - 1);
    }
    return state->m2 / (double)state->count;
}

void welford_cov_c11_d66_init(welford_cov_c11_d66_t* state) {
    if (state == NULL) return;
    state->mean_x = 0.0;
    state->mean_y = 0.0;
    state->co_moment = 0.0;
    state->count = 0;
}

void welford_cov_c11_d66_add(welford_cov_c11_d66_t* state, double x, double y) {
    if (state == NULL) return;
    state->count += 1;
    const double delta_x = x - state->mean_x;
    const double delta_y = y - state->mean_y;
    state->mean_x += delta_x / (double)state->count;
    state->mean_y += delta_y / (double)state->count;
    state->co_moment += delta_x * (y - state->mean_y);
}

double welford_cov_c11_d66_value(const welford_cov_c11_d66_t* state, int sample) {
    if (state == NULL || state->count == 0) return 0.0;
    if (sample != 0) {
        if (state->count < 2) return 0.0;
        return state->co_moment / (double)(state->count - 1);
    }
    return state->co_moment / (double)state->count;
}
