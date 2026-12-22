#ifndef DIJKSTRA_DIAL_BUCKET_D72_ERRORS_H
#define DIJKSTRA_DIAL_BUCKET_D72_ERRORS_H

typedef enum dijkstra_dial_bucket_d72_err {
    DIJKSTRA_DIAL_BUCKET_D72_OK = 0,
    DIJKSTRA_DIAL_BUCKET_D72_ERR_NULL = -1,
    DIJKSTRA_DIAL_BUCKET_D72_ERR_BOUNDS = -2,
    DIJKSTRA_DIAL_BUCKET_D72_ERR_INVALID = -3,
    DIJKSTRA_DIAL_BUCKET_D72_ERR_OVERFLOW = -4,
    DIJKSTRA_DIAL_BUCKET_D72_ERR_INVARIANT = -5
} dijkstra_dial_bucket_d72_err_t;



static inline const char* dijkstra_dial_bucket_d72_err_str(dijkstra_dial_bucket_d72_err_t err) {
    switch (err) {
        case DIJKSTRA_DIAL_BUCKET_D72_OK: return "ok";
        case DIJKSTRA_DIAL_BUCKET_D72_ERR_NULL: return "null pointer supplied";
        case DIJKSTRA_DIAL_BUCKET_D72_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DIJKSTRA_DIAL_BUCKET_D72_ERR_INVALID: return "domain precondition violated";
        case DIJKSTRA_DIAL_BUCKET_D72_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DIJKSTRA_DIAL_BUCKET_D72_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DIJKSTRA_DIAL_BUCKET_D72_ERRORS_H */
