#include "interface.h"
#include <math.h>
#include <string.h>

jaro_winkler_c11_d66_t jaro_winkler_c11_d66_compare(const char* a,
                                                 const char* b,
                                                 double scaling) {
    jaro_winkler_c11_d66_t result;
    result.jaro = 0.0;
    result.winkler = 0.0;
    result.matches = 0;
    result.transpositions = 0;
    if (a == NULL || b == NULL) return result;
    const size_t length_a = strlen(a);
    const size_t length_b = strlen(b);
    if (length_a > 256 || length_b > 256) return result;
    if (length_a == 0 && length_b == 0) {
        result.jaro = 1.0;
        result.winkler = 1.0;
        return result;
    }
    if (length_a == 0 || length_b == 0) return result;
    size_t window = (length_a > length_b ? length_a : length_b) / 2;
    if (window > 0) window -= 1;
    unsigned char matched_a[256];
    unsigned char matched_b[256];
    for (int i = 0; i < 256; ++i) {
        matched_a[i] = 0;
        matched_b[i] = 0;
    }
    size_t matches = 0;
    for (size_t i = 0; i < length_a; ++i) {
        const size_t lo = (i > window) ? i - window : 0;
        size_t hi = i + window + 1;
        if (hi > length_b) hi = length_b;
        for (size_t j = lo; j < hi; ++j) {
            if (matched_b[j] == 0 && a[i] == b[j]) {
                matched_a[i] = 1;
                matched_b[j] = 1;
                matches += 1;
                break;
            }
        }
    }
    if (matches == 0) return result;
    size_t mismatches = 0;
    size_t cursor = 0;
    for (size_t i = 0; i < length_a; ++i) {
        if (matched_a[i] == 0) continue;
        while (cursor < length_b && matched_b[cursor] == 0) cursor += 1;
        if (cursor < length_b) {
            if (a[i] != b[cursor]) mismatches += 1;
            cursor += 1;
        }
    }
    const double match_count = (double)matches;
    result.jaro = (match_count / (double)length_a +
                   match_count / (double)length_b +
                   (match_count - (double)mismatches / 2.0) / match_count) / 3.0;
    size_t prefix = 0;
    while (prefix < 4 && prefix < length_a && prefix < length_b &&
           a[prefix] == b[prefix]) {
        prefix += 1;
    }
    double factor = scaling;
    if (factor < 0.0) factor = 0.0;
    if (factor > 1.0) factor = 1.0;
    double boosted = result.jaro + (double)prefix * factor * (1.0 - result.jaro);
    if (boosted > 1.0) boosted = 1.0;
    result.winkler = boosted;
    result.matches = matches;
    result.transpositions = mismatches / 2;
    return result;
}

double jaro_winkler_c11_d66_similarity(const char* a, const char* b) {
    return jaro_winkler_c11_d66_compare(a, b, 0.1).winkler;
}
