#include "common_local_source_940597838801.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x14];
    f32 x1;
    f32 y1;
    u8 pad1C[4];
    f32 x2;
    f32 y2;
    u8 pad28[4];
} Entry;

typedef struct {
    u8 pad0[0x48];
    s32 count;
    Entry *entries;
} Table;

typedef struct {
    Vec3f pos;
    u8 padC[0x758];
    s32 m764;
} Actor;

f32 func_8000EEF0(Vec3f *, Vec3f *);

extern Table *D_8007E6A0;


s32 func_8003D330(Actor *arg0) {
    s32 i;
    Vec3f a;
    Vec3f b;

    for (i = 0; i < D_8007E6A0->count; i++) {
        a.x = (D_8007E6A0->entries[i].x1 + D_8007E6A0->entries[i].x2) / 2.0f;
        a.y = (D_8007E6A0->entries[i].y1 + D_8007E6A0->entries[i].y2) / 2.0f;
        a.z = 0.0f;
        b = arg0->pos;
        b.z = 0.0f;
        {
            f32 d = func_8000EEF0(&b, &a);
            if (arg0->m764) {
                if (d < 60.96) {
                    return i;
                }
            } else {
                if (d < 304.8) {
                    return i;
                }
            }
        }
    }
    return -1;
}
