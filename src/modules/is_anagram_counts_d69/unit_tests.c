#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(is_anagram_counts_d69_validate_len(1) == IS_ANAGRAM_COUNTS_D69_OK);
    is_anagram_counts_d69_report_t yes = is_anagram_counts_d69_check("listen", "silent");
assert(yes.is_anagram == 1);
assert(yes.matched < 6U);
is_anagram_counts_d69_report_t no = is_anagram_counts_d69_check("rat", "car");
assert(no.is_anagram == 0);
assert(is_anagram_counts_d69_check("", "").is_anagram == 1);
assert(is_anagram_counts_d69_check("a", "ab").is_anagram == 0);
assert(is_anagram_counts_d69_check("aab", "abb").is_anagram == 0);
assert(is_anagram_counts_d69_check("abc", "abc").matched == 3U);
assert(is_anagram_counts_d69_check(NULL, "a").is_anagram == 0);
assert(is_anagram_counts_d69_sort_reference("listen", "silent") == 1);
assert(is_anagram_counts_d69_sort_reference("rat", "car") == 0);
assert(is_anagram_counts_d69_sort_reference("", "") == 1);
    assert(is_anagram_counts_d69_verify_guard(true) == IS_ANAGRAM_COUNTS_D69_OK);
    return 0;
}
