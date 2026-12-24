#include "interface.h"
#include <math.h>
#include <string.h>

static int lzw_find(const lzw_entry_t* dict, int used, int pfx, uint8_t ch) {
    for (int i = 256; i < used; ++i) if (dict[i].prefix == pfx && dict[i].ch == ch) return i;
    return -1;
}
size_t lzw_encode_d1224(const uint8_t* in, size_t n, uint16_t* out, size_t cap) {
    if (n == 0) return 0;
    lzw_entry_t dict[LZW_MAX_CODES];
    int used = 256, cur = in[0];
    size_t w = 0;
    for (size_t i = 1; i < n; ++i) {
        int hit = lzw_find(dict, used, cur, in[i]);
        if (hit != -1) cur = hit;
        else {
            if (w >= cap) return 0;
            out[w++] = (uint16_t)cur;
            if (used < LZW_MAX_CODES) dict[used++] = (lzw_entry_t){cur, in[i]};
            cur = in[i];
        }
    }
    if (w < cap) out[w++] = (uint16_t)cur;
    return w;
}
size_t lzw_decode_d1224(const uint16_t* codes, size_t nc, uint8_t* out, size_t cap) {
    if (nc == 0) return 0;
    lzw_entry_t dict[LZW_MAX_CODES];
    uint8_t stack[LZW_MAX_CODES];
    int used = 256;
    uint16_t old_c = codes[0];
    size_t w = 0;
    if (w < cap) out[w++] = (uint8_t)old_c;
    uint8_t first_ch = (uint8_t)old_c;
    for (size_t i = 1; i < nc; ++i) {
        uint16_t c = codes[i];
        int cur = (c < used) ? (int)c : (int)old_c;
        size_t sp = 0;
        if (c == used) stack[sp++] = first_ch;
        while (cur >= 256 && sp < LZW_MAX_CODES) {
            stack[sp++] = dict[cur].ch;
            cur = dict[cur].prefix;
        }
        if (sp < LZW_MAX_CODES) stack[sp++] = (uint8_t)cur;
        first_ch = stack[sp - 1];
        for (size_t k = sp; k > 0 && w < cap; --k) out[w++] = stack[k - 1];
        if (used < LZW_MAX_CODES) dict[used++] = (lzw_entry_t){(int)old_c, first_ch};
        old_c = c;
    }
    return w;
}
