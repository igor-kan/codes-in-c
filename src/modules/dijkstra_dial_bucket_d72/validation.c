#include "interface.h"

dijkstra_dial_bucket_d72_err_t dijkstra_dial_bucket_d72_validate_len(size_t n) {
    if (n == 0) {
        return DIJKSTRA_DIAL_BUCKET_D72_ERR_INVALID;
    }
    return DIJKSTRA_DIAL_BUCKET_D72_OK;
}
