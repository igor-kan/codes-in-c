#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(manacher_palindrome_c11_d63_validate_len(1) == MANACHER_PALINDROME_C11_D63_OK);
    const char* text = "abacaba";
    manacher_result_t res = manacher_compute(text, 7);
    assert(res.length == 7);
    assert(res.odd[3] == 4);
    assert(manacher_longest(&res) == 7);
    manacher_summary_t summary = manacher_summarize(&res);
    assert(summary.longest == 7);
    assert(summary.odd_centers == 7);
    const char* even_text = "abba";
    manacher_result_t even_res = manacher_compute(even_text, 4);
    assert(even_res.even[2] == 2);
    assert(manacher_longest(&even_res) == 4);
    assert(manacher_is_palindrome("abcba", 5, 0, 5));
    assert(!manacher_is_palindrome("abcba", 5, 0, 4));
    assert(manacher_is_palindrome("abcba", 5, 4, 1));
    assert(!manacher_is_palindrome("abc", 3, 2, 2));
    manacher_result_t empty = manacher_compute("", 0);
    assert(empty.length == 0);
    assert(manacher_longest(&empty) == 0);
    assert(manacher_palindrome_c11_d63_verify_guard(true) == MANACHER_PALINDROME_C11_D63_OK);
    return 0;
}
