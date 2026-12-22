#include "interface.h"

dijkstra_dial_bucket_d72_err_t dijkstra_dial_bucket_d72_verify_guard(bool cond) {
    if (!cond) {
        return DIJKSTRA_DIAL_BUCKET_D72_ERR_INVARIANT;
    }
    return DIJKSTRA_DIAL_BUCKET_D72_OK;
}
