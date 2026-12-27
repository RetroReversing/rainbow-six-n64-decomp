#include "common_local_source_940597839380.h"

typedef struct {
    u8 pad0[2];
    u16 val;
    u8 pad4[10];
} Entry; /* 14 bytes (0xE) */

typedef struct {
    Entry entries[16]; /* 0x000..0x0E0 */
    u8 padE0[0x1D8];   /* 0x0E0..0x2B8 */
    s16 f2B8;          /* 0x2B8 -> sp+0x2C8 */
    u16 f2BA;          /* 0x2BA -> sp+0x2CA */
    u8 pad2BC[0x14];   /* 0x2BC..0x2D0 */
} Data;

typedef struct {
    u32 w0;
    u32 w1;
} Obj;

void func_8006319C(Obj *, Data *);

s32 func_80063630(Obj *arg0) {
    Data data;
    s32 i;
    s32 f;

    func_8006319C(arg0, &data);
    if ((arg0->w1 & 0x80004000) != 0x80004000) {
        return 0;
    }
    if (!(arg0->w0 & 0x02000000)) {
        return 0;
    }
    if ((arg0->w1 & 0x01000040) != 0x01000040) {
        return 0;
    }
    if ((arg0->w0 & 0x00420100) != 0x00420100) {
        return 0;
    }
    if ((arg0->w1 & 0x00080800) != 0x00080800) {
        return 0;
    }
    f = data.f2B8;
    if (f < 0 || f >= 13) {
        return 0;
    }
    if (f != ((arg0->w0 >> 11) & 0xF)) {
        return 0;
    }
    if (f != ((arg0->w0 >> 4) & 0xF)) {
        return 0;
    }
    if (f != ((arg0->w0 >> 26) & 0xF)) {
        return 0;
    }
    if (f != ((arg0->w1 >> 15) & 0xF)) {
        return 0;
    }
    if (data.f2BA >= 3U) {
        return 0;
    }
    for (i = 0; i < 16; i++) {
        if (data.entries[i].val >= 101U) {
            return 0;
        }
    }
    return 1;
}
