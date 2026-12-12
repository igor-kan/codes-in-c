#include "interface.h"
#include <math.h>
#include <string.h>

static int roman_to_integer_d70_digit(char symbol) {
    switch (symbol) {
        case 'I': return 1;
        case 'V': return 5;
        case 'X': return 10;
        case 'L': return 50;
        case 'C': return 100;
        case 'D': return 500;
        case 'M': return 1000;
        default: return 0;
    }
}

static size_t roman_to_integer_d70_write(long long value, char* out, size_t cap) {
    static const long long values[13] = {1000, 900, 500, 400, 100, 90, 50, 40, 10, 9, 5, 4, 1};
    static const char* symbols[13] = {"M", "CM", "D", "CD", "C", "XC", "L", "XL", "X", "IX", "V", "IV", "I"};
    size_t used = 0U;
    if (out == NULL || cap == 0U) return 0U;
    out[0] = '\0';
    if (value <= 0 || value > 3999) return 0U;
    for (size_t i = 0; i < 13U; ++i) {
        while (value >= values[i]) {
            size_t len = strlen(symbols[i]);
            if (used + len + 1U > cap) {
                out[used] = '\0';
                return used;
            }
            memcpy(out + used, symbols[i], len);
            used += len;
            out[used] = '\0';
            value -= values[i];
        }
    }
    return used;
}

roman_to_integer_d70_result_t roman_to_integer_d70_decode(const char* text) {
    roman_to_integer_d70_result_t result = {0LL, 0};
    if (text == NULL || text[0] == '\0') return result;
    size_t length = strlen(text);
    if (length > 15U) return result;
    long long total = 0LL;
    for (size_t i = 0; i < length; ++i) {
        int current = roman_to_integer_d70_digit(text[i]);
        if (current == 0) return result;
        int next = (i + 1U < length) ? roman_to_integer_d70_digit(text[i + 1U]) : 0;
        if (next > current) {
            total -= (long long)current;
        } else {
            total += (long long)current;
        }
    }
    if (total <= 0LL || total > 3999LL) return result;
    char canonical[20];
    size_t written = roman_to_integer_d70_write(total, canonical, sizeof(canonical));
    if (written == 0U) return result;
    if (strcmp(canonical, text) != 0) return result;
    result.value = total;
    result.valid = 1;
    return result;
}

long long roman_to_integer_d70_reference(const char* text) {
    if (text == NULL) return -1LL;
    long long total = 0LL;
    for (size_t i = 0; text[i] != '\0'; ++i) {
        int current = roman_to_integer_d70_digit(text[i]);
        if (current == 0) return -1LL;
        int next = (text[i + 1U] != '\0') ? roman_to_integer_d70_digit(text[i + 1U]) : 0;
        total += (next > current) ? -(long long)current : (long long)current;
    }
    return total;
}

size_t roman_to_integer_d70_encode(long long value, char* out, size_t cap) {
    return roman_to_integer_d70_write(value, out, cap);
}
