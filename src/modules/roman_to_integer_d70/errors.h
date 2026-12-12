#ifndef ROMAN_TO_INTEGER_D70_ERRORS_H
#define ROMAN_TO_INTEGER_D70_ERRORS_H

typedef enum roman_to_integer_d70_err {
    ROMAN_TO_INTEGER_D70_OK = 0,
    ROMAN_TO_INTEGER_D70_ERR_NULL = -1,
    ROMAN_TO_INTEGER_D70_ERR_BOUNDS = -2,
    ROMAN_TO_INTEGER_D70_ERR_INVALID = -3,
    ROMAN_TO_INTEGER_D70_ERR_OVERFLOW = -4,
    ROMAN_TO_INTEGER_D70_ERR_INVARIANT = -5
} roman_to_integer_d70_err_t;



static inline const char* roman_to_integer_d70_err_str(roman_to_integer_d70_err_t err) {
    switch (err) {
        case ROMAN_TO_INTEGER_D70_OK: return "ok";
        case ROMAN_TO_INTEGER_D70_ERR_NULL: return "null pointer supplied";
        case ROMAN_TO_INTEGER_D70_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case ROMAN_TO_INTEGER_D70_ERR_INVALID: return "domain precondition violated";
        case ROMAN_TO_INTEGER_D70_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case ROMAN_TO_INTEGER_D70_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* ROMAN_TO_INTEGER_D70_ERRORS_H */
