#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(grid_connected_components_d67_validate_len(1) == GRID_CONNECTED_COMPONENTS_D67_OK);
    int32_t grid[20] = {
    1, 1, 0, 0, 1,
    0, 1, 0, 0, 1,
    0, 0, 1, 1, 0,
    1, 0, 0, 0, 0
};
grid_connected_components_d67_result_t components = grid_connected_components_d67_run(grid, 4, 5);
assert(components.count == 4);
assert(components.largest == 3);
grid_connected_components_d67_result_t reference = grid_connected_components_d67_dsu(grid, 4, 5);
assert(reference.count == components.count);
assert(reference.largest == components.largest);
assert(grid_connected_components_d67_run(NULL, 0, 0).count == 0);
int32_t full[4] = {1, 1, 1, 1};
assert(grid_connected_components_d67_run(full, 2, 2).count == 1);
assert(grid_connected_components_d67_run(full, 2, 2).largest == 4);
int32_t isolated[9] = {1, 0, 1, 0, 0, 0, 1, 0, 1};
assert(grid_connected_components_d67_run(isolated, 3, 3).count == 4);
assert(grid_connected_components_d67_dsu(isolated, 3, 3).count == 4);
assert(grid_connected_components_d67_run(grid, 4, 0).count == 0);
    assert(grid_connected_components_d67_verify_guard(true) == GRID_CONNECTED_COMPONENTS_D67_OK);
    return 0;
}
