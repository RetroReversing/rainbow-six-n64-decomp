#include "common_local_source_940597838047.h"

#define FTOFIX32(x) (s32)((x) * 65536.0)

void floatMtxToFixed(f32 mf[4][4], s32 *m) {
    s32 i;
    s32 e0, e1, e2, e3;
    s32 *ai, *af;

    ai = m;
    af = m + 8;

    for (i = 0; i < 4; i++) {
        e0 = FTOFIX32(mf[i][0]);
        e1 = FTOFIX32(mf[i][1]);
        e2 = FTOFIX32(mf[i][2]);
        e3 = FTOFIX32(mf[i][3]);
        *ai++ = (e0 & 0xFFFF0000) | (((u32)e1) >> 16);
        *ai++ = (e2 & 0xFFFF0000) | (((u32)e3) >> 16);
        *af++ = (e0 << 16) | (e1 & 0xFFFF);
        *af++ = (e2 << 16) | (e3 & 0xFFFF);
    }
}
