#include "interface.h"

is_anagram_counts_d69_err_t is_anagram_counts_d69_verify_guard(bool cond) {
    if (!cond) {
        return IS_ANAGRAM_COUNTS_D69_ERR_INVARIANT;
    }
    return IS_ANAGRAM_COUNTS_D69_OK;
}
