#ifndef DIJKSTRA_BINARY_HEAP_C11_D63_ERRORS_H
#define DIJKSTRA_BINARY_HEAP_C11_D63_ERRORS_H

typedef enum dijkstra_binary_heap_c11_d63_err {
    DIJKSTRA_BINARY_HEAP_C11_D63_OK = 0,
    DIJKSTRA_BINARY_HEAP_C11_D63_ERR_NULL = -1,
    DIJKSTRA_BINARY_HEAP_C11_D63_ERR_BOUNDS = -2,
    DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVALID = -3,
    DIJKSTRA_BINARY_HEAP_C11_D63_ERR_OVERFLOW = -4,
    DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVARIANT = -5
} dijkstra_binary_heap_c11_d63_err_t;



static inline const char* dijkstra_binary_heap_c11_d63_err_str(dijkstra_binary_heap_c11_d63_err_t err) {
    switch (err) {
        case DIJKSTRA_BINARY_HEAP_C11_D63_OK: return "ok";
        case DIJKSTRA_BINARY_HEAP_C11_D63_ERR_NULL: return "null pointer supplied";
        case DIJKSTRA_BINARY_HEAP_C11_D63_ERR_BOUNDS: return "dimension or capacity out of bounds";
        case DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVALID: return "domain precondition violated";
        case DIJKSTRA_BINARY_HEAP_C11_D63_ERR_OVERFLOW: return "arithmetic overflow or non-finite value";
        case DIJKSTRA_BINARY_HEAP_C11_D63_ERR_INVARIANT: return "postcondition invariant violated";
        default: return "unknown error";
    }
}

#endif /* DIJKSTRA_BINARY_HEAP_C11_D63_ERRORS_H */
