#ifndef MAJORITY_VOTE_BOYER_MOORE_D67_ERRORS_H
#define MAJORITY_VOTE_BOYER_MOORE_D67_ERRORS_H

typedef enum majority_vote_boyer_moore_d67_err {
    MAJORITY_VOTE_BOYER_MOORE_D67_OK = 0,
    MAJORITY_VOTE_BOYER_MOORE_D67_ERR_NULL = -1,
    MAJORITY_VOTE_BOYER_MOORE_D67_ERR_BOUNDS = -2,
    MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVALID = -3,
    MAJORITY_VOTE_BOYER_MOORE_D67_ERR_OVERFLOW = -4,
    MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVARIANT = -5
} majority_vote_boyer_moore_d67_err_t;



static inline const char* majority_vote_boyer_moore_d67_err_str(majority_vote_boyer_moore_d67_err_t err) {
    switch (err) {
        case MAJORITY_VOTE_BOYER_MOORE_D67_OK: return "ok";
        case MAJORITY_VOTE_BOYER_MOORE_D67_ERR_NULL: return "null pointer supplied";
        case MAJORITY_VOTE_BOYER_MOORE_D67_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVALID: return "domain precondition violated";
        case MAJORITY_VOTE_BOYER_MOORE_D67_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case MAJORITY_VOTE_BOYER_MOORE_D67_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* MAJORITY_VOTE_BOYER_MOORE_D67_ERRORS_H */
