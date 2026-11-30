#include "interface.h"
#include <math.h>
#include <string.h>

manacher_result_t manacher_compute(const char* text, size_t n) {
    manacher_result_t result;
    for (int i = 0; i < MANACHER_MAX_N; ++i) {
        result.odd[i] = 0;
        result.even[i] = 0;
    }
    result.length = 0;
    if (text == NULL && n > 0) {
        result.length = -1;
        return result;
    }
    if (n > MANACHER_MAX_N) {
        result.length = -1;
        return result;
    }
    const int32_t m = (int32_t)n;
    result.length = m;
    int32_t left = 0;
    int32_t right = -1;
    for (int32_t i = 0; i < m; ++i) {
        int32_t k = 1;
        if (i <= right) {
            k = result.odd[left + right - i];
            if (k > right - i + 1) k = right - i + 1;
        }
        while (i - k >= 0 && i + k < m && text[i - k] == text[i + k]) {
            ++k;
        }
        result.odd[i] = k;
        if (i + k - 1 > right) {
            left = i - k + 1;
            right = i + k - 1;
        }
    }
    left = 0;
    right = -1;
    for (int32_t i = 0; i < m; ++i) {
        int32_t k = 0;
        if (i <= right) {
            k = result.even[left + right - i + 1];
            if (k > right - i + 1) k = right - i + 1;
        }
        while (i - k - 1 >= 0 && i + k < m && text[i - k - 1] == text[i + k]) {
            ++k;
        }
        result.even[i] = k;
        if (i + k - 1 > right) {
            left = i - k;
            right = i + k - 1;
        }
    }
    return result;
}

int32_t manacher_longest(const manacher_result_t* result) {
    if (result == NULL || result->length <= 0) return 0;
    int32_t best = 0;
    for (int32_t i = 0; i < result->length; ++i) {
        const int32_t odd_len = 2 * result->odd[i] - 1;
        const int32_t even_len = 2 * result->even[i];
        if (odd_len > best) best = odd_len;
        if (even_len > best) best = even_len;
    }
    return best;
}

bool manacher_is_palindrome(const char* text, size_t n, int32_t start, int32_t length) {
    if (text == NULL || start < 0 || length < 0) return false;
    if ((size_t)start + (size_t)length > n) return false;
    int32_t lo = start;
    int32_t hi = start + length - 1;
    while (lo < hi) {
        if (text[lo] != text[hi]) return false;
        ++lo;
        --hi;
    }
    return true;
}

manacher_summary_t manacher_summarize(const manacher_result_t* result) {
    manacher_summary_t summary;
    summary.longest = 0;
    summary.odd_centers = 0;
    summary.even_centers = 0;
    if (result == NULL || result->length <= 0) return summary;
    for (int32_t i = 0; i < result->length; ++i) {
        if (result->odd[i] > 0) ++summary.odd_centers;
        if (result->even[i] > 0) ++summary.even_centers;
    }
    summary.longest = manacher_longest(result);
    return summary;
}
