#include "interface.h"
#include <math.h>
#include <string.h>

size_t longest_common_prefix_d68_run(const char* const* strings, size_t count) {
    if (strings == NULL || count == 0 || strings[0] == NULL) return 0;
    size_t shortest = strlen(strings[0]);
    for (size_t i = 0; i < count; ++i) {
        if (strings[i] == NULL) return 0;
        size_t length = strlen(strings[i]);
        if (length < shortest) shortest = length;
    }
    size_t prefix = 0;
    while (prefix < shortest) {
        char column = strings[0][prefix];
        int matches = 1;
        for (size_t i = 1; i < count; ++i) {
            if (strings[i][prefix] != column) {
                matches = 0;
                break;
            }
        }
        if (!matches) break;
        ++prefix;
    }
    return prefix;
}

size_t longest_common_prefix_d68_reference(const char* const* strings, size_t count) {
    if (strings == NULL || count == 0 || strings[0] == NULL) return 0;
    size_t best = strlen(strings[0]);
    for (size_t i = 1; i < count; ++i) {
        if (strings[i] == NULL) return 0;
        size_t matched = 0;
        while (matched < best && strings[i][matched] != '\0' &&
               strings[i][matched] == strings[0][matched]) {
            ++matched;
        }
        if (matched < best) best = matched;
    }
    return best;
}
