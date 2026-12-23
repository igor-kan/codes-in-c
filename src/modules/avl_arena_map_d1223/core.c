#include "interface.h"
#include <math.h>
#include <string.h>

static int nh(const avl_arena_t* t, int id) { return id < 0 ? 0 : t->pool[id].height; }
static void upd(avl_arena_t* t, int id) {
    int lh = nh(t, t->pool[id].left), rh = nh(t, t->pool[id].right);
    t->pool[id].height = 1 + (lh > rh ? lh : rh);
}
static int rot_r(avl_arena_t* t, int y) {
    int x = t->pool[y].left, t2 = t->pool[x].right;
    t->pool[x].right = y; t->pool[y].left = t2;
    upd(t, y); upd(t, x); return x;
}
static int rot_l(avl_arena_t* t, int x) {
    int y = t->pool[x].right, t2 = t->pool[y].left;
    t->pool[y].left = x; t->pool[x].right = t2;
    upd(t, x); upd(t, y); return y;
}
static int ins_rec(avl_arena_t* t, int id, int64_t k, int64_t v) {
    if (id < 0) {
        if (t->used >= AVL_CAP) return -1;
        int ni = t->used++;
        t->pool[ni] = (avl_node_t){k, v, -1, -1, 1};
        return ni;
    }
    if (k < t->pool[id].key) t->pool[id].left = ins_rec(t, t->pool[id].left, k, v);
    else if (k > t->pool[id].key) t->pool[id].right = ins_rec(t, t->pool[id].right, k, v);
    else { t->pool[id].val = v; return id; }
    upd(t, id);
    int bf = nh(t, t->pool[id].left) - nh(t, t->pool[id].right);
    if (bf > 1 && k < t->pool[t->pool[id].left].key) return rot_r(t, id);
    if (bf < -1 && k > t->pool[t->pool[id].right].key) return rot_l(t, id);
    if (bf > 1 && k > t->pool[t->pool[id].left].key) { t->pool[id].left = rot_l(t, t->pool[id].left); return rot_r(t, id); }
    if (bf < -1 && k < t->pool[t->pool[id].right].key) { t->pool[id].right = rot_r(t, t->pool[id].right); return rot_l(t, id); }
    return id;
}
void avl_init_d1223(avl_arena_t* t) { t->used = 0; t->root = -1; }
void avl_insert_d1223(avl_arena_t* t, int64_t key, int64_t val) { t->root = ins_rec(t, t->root, key, val); }
bool avl_find_d1223(const avl_arena_t* t, int64_t key, int64_t* out) {
    int c = t->root;
    while (c >= 0) {
        if (key < t->pool[c].key) c = t->pool[c].left;
        else if (key > t->pool[c].key) c = t->pool[c].right;
        else { *out = t->pool[c].val; return true; }
    }
    return false;
}
int avl_height_d1223(const avl_arena_t* t) { return nh(t, t->root); }
