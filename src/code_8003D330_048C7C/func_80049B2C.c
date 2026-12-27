#include "common_local_source_940597839060.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct { f32 x; f32 y; f32 z; } Vec3f;

typedef struct {
    u8 pad0[0x24];
    void *ctx;
} Sub;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
    s32 type;
    s32 mask;
} Marker;

typedef struct {
    u8 pad0[0x24];
    Sub *sub;
    Marker *markers;
    s32 count;
    s32 sel;
    u8 pulse;
} Widget;

void func_80005448(void);
void func_80006270(s32, Vec3f *, Vec3f *, Vec3f *);
void func_80014F64(void *, s32);
s32 func_80048D30(Sub *);
void func_80056D98(void *);

extern u8 D_80084B40[];
extern s32 D_80084B80;
extern const s32 D_80089938;
extern Vec3f D_8008CA7C;
extern Vec3f D_8008CA88;
extern Gfx *D_800EACAC;

void func_80049B2C(Widget *arg0) {
    Vec3f v1;
    Vec3f v2;
    Vec3f v3;
    s32 i;
    Marker *m;
    s32 alpha;
    s32 icon;

    func_80056D98(arg0->sub->ctx);
    v1 = D_8008CA7C;
    v2 = D_8008CA88;
    v3 = D_8008CA7C;
    D_80084B80 = (D_80084B80 + 0x10) % 512;
    func_80005448();
    func_80014F64(D_80084B40, 1);
    m = arg0->markers;
    for (i = 0; i < arg0->count; i++, m++) {
        if (m->mask & func_80048D30(arg0->sub)) {
            alpha = 0xFF;
            if (arg0->pulse != 0 && i == arg0->sel) {
                if (D_80084B80 >= 0x100) {
                    alpha = 0x1FF - D_80084B80;
                } else {
                    alpha = D_80084B80;
                }
            }
            { Gfx *_g = D_800EACAC++; _g->w0 = 0xFA000000; _g->w1 = 0xFFFFFF00 | alpha; }
            switch (m->type) {
                case 0:
                    icon = D_80089938;
                    break;
                case 1:
                    icon = D_80089938 + 1;
                    break;
                case 2:
                    icon = D_80089938 + 2;
                    break;
                case 3:
                    icon = D_80089938 + 3;
                    break;
                case 4:
                case 6:
                    icon = D_80089938 + 0xD;
                    break;
                case 5:
                case 7:
                    icon = D_80089938 + 0xC;
                    break;
                case 8:
                case 9:
                    icon = D_80089938 + 8;
                    break;
                case 10:
                case 11:
                case 12:
                    icon = D_80089938 + 0xF;
                    break;
                default:
                    continue;
            }
            v1.x = m->x;
            v1.y = m->y;
            if (m->type == 0 || m->type == 2) {
                v1.y += D_80084B80 / 8;
                v2.y = 4.0f;
                v2.x = 4.0f;
                v3.z = 180.0f;
            } else if (m->type == 1 || m->type == 3) {
                v1.y -= D_80084B80 / 8;
                v2.y = 4.0f;
                v2.x = 4.0f;
                v3.z = 180.0f;
            } else {
                v2.y = 3.0f;
                v2.x = 3.0f;
                v3.z = 0.0f;
            }
            func_80006270(icon, &v1, &v2, &v3);
        }
    }
}
