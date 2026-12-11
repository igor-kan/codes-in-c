#include "interface.h"

is_anagram_counts_d69_err_t is_anagram_counts_d69_validate_len(size_t n) {
    if (n == 0) {
        return IS_ANAGRAM_COUNTS_D69_ERR_INVALID;
    }
    return IS_ANAGRAM_COUNTS_D69_OK;
}
