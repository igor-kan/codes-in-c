#ifndef GRID_CONNECTED_COMPONENTS_D67_INTERFACE_H
#define GRID_CONNECTED_COMPONENTS_D67_INTERFACE_H

#include "types.h"
#include "errors.h"

grid_connected_components_d67_result_t grid_connected_components_d67_run(const int32_t* grid, int32_t rows, int32_t cols);
grid_connected_components_d67_result_t grid_connected_components_d67_dsu(const int32_t* grid, int32_t rows, int32_t cols);

grid_connected_components_d67_err_t grid_connected_components_d67_validate_len(size_t n);
uint64_t grid_connected_components_d67_fast_fold_u64(const uint64_t* xs, size_t n);
uint64_t grid_connected_components_d67_parallel_fold_pair(const uint64_t* a, size_t na, const uint64_t* b, size_t nb);
grid_connected_components_d67_err_t grid_connected_components_d67_verify_guard(bool cond);

#endif /* GRID_CONNECTED_COMPONENTS_D67_INTERFACE_H */
