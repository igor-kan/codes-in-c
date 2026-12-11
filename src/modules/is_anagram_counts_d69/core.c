#include "interface.h"
#include <math.h>
#include <string.h>

#include <stdlib.h>

static int is_anagram_counts_d69_char_cmp(const void* lhs, const void* rhs) {
    const unsigned char a = *(const unsigned char*)lhs;
    const unsigned char b = *(const unsigned char*)rhs;
    return (a > b) - (a < b);
}

is_anagram_counts_d69_report_t is_anagram_counts_d69_check(const char* a, const char* b) {
    is_anagram_counts_d69_report_t report = {0, 0};
    if (a == NULL || b == NULL) return report;
    size_t length_a = strlen(a);
    size_t length_b = strlen(b);
    if (length_a != length_b) return report;
    uint32_t ledger[256];
    memset(ledger, 0, sizeof(ledger));
    size_t same_position = 0;
    for (size_t i = 0; i < length_a; ++i) {
        ledger[(unsigned char)a[i]]++;
        ledger[(unsigned char)b[i]]--;
        if (a[i] == b[i]) ++same_position;
    }
    int balanced = 1;
    for (size_t i = 0; i < 256U; ++i) {
        if (ledger[i] != 0U) {
            balanced = 0;
            break;
        }
    }
    report.matched = same_position;
    report.is_anagram = balanced;
    return report;
}

int is_anagram_counts_d69_sort_reference(const char* a, const char* b) {
    if (a == NULL || b == NULL) return 0;
    size_t length_a = strlen(a);
    size_t length_b = strlen(b);
    if (length_a != length_b) return 0;
    char* copy_a = (char*)malloc(length_a + 1U);
    char* copy_b = (char*)malloc(length_b + 1U);
    if (copy_a == NULL || copy_b == NULL) {
        free(copy_a);
        free(copy_b);
        return 0;
    }
    memcpy(copy_a, a, length_a + 1U);
    memcpy(copy_b, b, length_b + 1U);
    qsort(copy_a, length_a, sizeof(char), is_anagram_counts_d69_char_cmp);
    qsort(copy_b, length_b, sizeof(char), is_anagram_counts_d69_char_cmp);
    int same = (strcmp(copy_a, copy_b) == 0) ? 1 : 0;
    free(copy_a);
    free(copy_b);
    return same;
}
