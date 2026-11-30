#ifndef MANACHER_PALINDROME_C11_D63_ERRORS_H
#define MANACHER_PALINDROME_C11_D63_ERRORS_H

typedef enum manacher_palindrome_c11_d63_err {
    MANACHER_PALINDROME_C11_D63_OK = 0,
    MANACHER_PALINDROME_C11_D63_ERR_NULL = -1,
    MANACHER_PALINDROME_C11_D63_ERR_BOUNDS = -2,
    MANACHER_PALINDROME_C11_D63_ERR_INVALID = -3,
    MANACHER_PALINDROME_C11_D63_ERR_OVERFLOW = -4,
    MANACHER_PALINDROME_C11_D63_ERR_INVARIANT = -5
} manacher_palindrome_c11_d63_err_t;



static inline const char* manacher_palindrome_c11_d63_err_str(manacher_palindrome_c11_d63_err_t err) {
    switch (err) {
        case MANACHER_PALINDROME_C11_D63_OK: return "ok";
        case MANACHER_PALINDROME_C11_D63_ERR_NULL: return "null pointer supplied";
        case MANACHER_PALINDROME_C11_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MANACHER_PALINDROME_C11_D63_ERR_INVALID: return "domain precondition violated";
        case MANACHER_PALINDROME_C11_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MANACHER_PALINDROME_C11_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MANACHER_PALINDROME_C11_D63_ERRORS_H */
