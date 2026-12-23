#include "interface.h"
#include <math.h>
#include <string.h>

size_t packbits_enc_d1223(const uint8_t* in, size_t n, uint8_t* out, size_t cap) {
    size_t i = 0, w = 0;
    while (i < n) {
        size_t run = 1;
        while (i + run < n && in[i + run] == in[i] && run < 128U) ++run;
        if (run >= 2U) {
            if (w + 2U > cap) return 0;
            out[w++] = (uint8_t)(257U - run);
            out[w++] = in[i];
            i += run;
        } else {
            size_t lit = 1;
            while (i + lit < n && lit < 128U) {
                if (i + lit + 1U < n && in[i + lit] == in[i + lit + 1U]) break;
                ++lit;
            }
            if (w + 1U + lit > cap) return 0;
            out[w++] = (uint8_t)(lit - 1U);
            for (size_t k = 0; k < lit; ++k) out[w++] = in[i + k];
            i += lit;
        }
    }
    return w;
}
bool packbits_dec_d1223(const uint8_t* in, size_t n, uint8_t* out, size_t cap, size_t* out_len) {
    size_t r = 0, w = 0;
    while (r < n) {
        int8_t hdr = (int8_t)in[r++];
        if (hdr >= 0) {
            size_t cnt = (size_t)hdr + 1U;
            if (r + cnt > n || w + cnt > cap) return false;
            for (size_t k = 0; k < cnt; ++k) out[w++] = in[r++];
        } else if (hdr > -128) {
            size_t cnt = (size_t)(1 - hdr);
            if (r >= n || w + cnt > cap) return false;
            uint8_t v = in[r++];
            for (size_t k = 0; k < cnt; ++k) out[w++] = v;
        }
    }
    *out_len = w;
    return true;
}
