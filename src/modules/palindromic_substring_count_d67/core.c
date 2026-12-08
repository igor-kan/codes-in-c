#include "interface.h"
#include <math.h>
#include <string.h>

palindromic_substring_count_d67_stats_t palindromic_substring_count_d67_run(const char* text, size_t n) {
    palindromic_substring_count_d67_stats_t stats = {0, 0};
    if (text == NULL || n == 0) return stats;
    size_t centers = 2 * n - 1;
    for (size_t center = 0; center < centers; ++center) {
        size_t left = center / 2;
        size_t right = left + (center % 2);
        while (right < n && text[left] == text[right]) {
            ++stats.count;
            int64_t length = (int64_t)(right - left + 1);
            if (length > stats.longest_length) stats.longest_length = length;
            if (left == 0) break;
            --left;
            ++right;
        }
    }
    return stats;
}

int64_t palindromic_substring_count_d67_bruteforce(const char* text, size_t n) {
    int64_t total = 0;
    if (text == NULL) return 0;
    for (size_t i = 0; i < n; ++i) {
        for (size_t j = i; j < n; ++j) {
            int palindrome = 1;
            size_t a = i;
            size_t b = j;
            while (a < b) {
                if (text[a] != text[b]) {
                    palindrome = 0;
                    break;
                }
                ++a;
                --b;
            }
            if (palindrome) ++total;
        }
    }
    return total;
}
