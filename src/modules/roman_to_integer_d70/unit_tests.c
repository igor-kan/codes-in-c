#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(roman_to_integer_d70_validate_len(1) == ROMAN_TO_INTEGER_D70_OK);
    roman_to_integer_d70_result_t a = roman_to_integer_d70_decode("MCMXCIV");
assert(a.valid == 1 && a.value == 1994LL);
roman_to_integer_d70_result_t b = roman_to_integer_d70_decode("LVIII");
assert(b.valid == 1 && b.value == 58LL);
roman_to_integer_d70_result_t c = roman_to_integer_d70_decode("IX");
assert(c.valid == 1 && c.value == 9LL);
roman_to_integer_d70_result_t d = roman_to_integer_d70_decode("MMXXIV");
assert(d.valid == 1 && d.value == 2024LL);
assert(roman_to_integer_d70_decode("IIII").valid == 0);
assert(roman_to_integer_d70_decode("VX").valid == 0);
assert(roman_to_integer_d70_decode("IVI").valid == 0);
assert(roman_to_integer_d70_decode("ABC").valid == 0);
assert(roman_to_integer_d70_decode("").valid == 0);
assert(roman_to_integer_d70_decode(NULL).valid == 0);
assert(roman_to_integer_d70_decode("MMMM").valid == 0);
assert(roman_to_integer_d70_decode("IC").valid == 0);
char encoded[24];
size_t written = roman_to_integer_d70_encode(1994LL, encoded, sizeof(encoded));
assert(written == 7U && strcmp(encoded, "MCMXCIV") == 0);
assert(roman_to_integer_d70_encode(0LL, encoded, sizeof(encoded)) == 0U);
assert(roman_to_integer_d70_reference("MCMXCIV") == 1994LL);
assert(roman_to_integer_d70_reference("IC") == 99LL);
    assert(roman_to_integer_d70_verify_guard(true) == ROMAN_TO_INTEGER_D70_OK);
    return 0;
}
