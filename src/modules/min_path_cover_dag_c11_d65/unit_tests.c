#include "interface.h"
#include <assert.h>
#include <math.h>
#include <string.h>

int main(void) {
    assert(min_path_cover_dag_c11_d65_validate_len(1) == MIN_PATH_COVER_DAG_C11_D65_OK);
    const int eu[3] = {0, 1, 2};
const int ev[3] = {1, 2, 3};
min_path_cover_c11_d65_t* cover = min_path_cover_solve(4, eu, ev, 3);
assert(cover != NULL);
assert(cover->vertex_count == 4);
assert(cover->path_count == 1);
for (int v = 0; v < 4; ++v) {
    if (cover->right_match[v] >= 0) {
        assert(cover->left_match[cover->right_match[v]] == v);
    }
}
min_path_cover_free(cover);
min_path_cover_c11_d65_t* empty = min_path_cover_solve(3, NULL, NULL, 0);
assert(empty != NULL && empty->path_count == 3);
min_path_cover_free(empty);
min_path_cover_c11_d65_t* none = min_path_cover_solve(0, NULL, NULL, 0);
assert(none != NULL && none->path_count == 0);
min_path_cover_free(none);
const int bad_u[1] = {0};
const int bad_v[1] = {9};
assert(min_path_cover_solve(3, bad_u, bad_v, 1) == NULL);
    assert(min_path_cover_dag_c11_d65_verify_guard(true) == MIN_PATH_COVER_DAG_C11_D65_OK);
    return 0;
}
