#include "common_local_source_940597838484.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    f32 dt;
    u16 m4;
    u16 button;
    u8 m8;
    u8 m9;
    u8 padA[2];
} Sample;

typedef struct {
    s32 count;
    s32 frame;
    Vec3f pos[0x32];
    f32 rot[0x32];
    Sample samples[2][900];
} Replay;

typedef struct {
    Vec3f pos;
    u8 padC[0x6F0];
    f32 rot;
} Actor;

typedef struct {
    u16 m0;
    u8 m2;
    u8 m3;
    u8 pad4[4];
    u16 button;
} Pad;

void func_8002FD98(Actor *, s32);

extern s32 D_80083C30;
extern Actor *D_800C4800[];
extern s32 D_800CCEC8;
extern Replay *D_800CCED0;
extern Pad *D_800E60B0[];
extern f32 D_800E61F8;

s32 func_80029E30(void) {
    Replay *r = D_800CCED0;
    s32 i;

    if (r != NULL && !(D_800E60B0[0]->button & 0x1000)) {
        if (r->frame == 0) {
            for (i = 0; i < D_80083C30; i++) {
                D_800C4800[i]->pos.x = r->pos[i].x;
                D_800C4800[i]->pos.y = r->pos[i].y;
                D_800C4800[i]->pos.z = r->pos[i].z;
                D_800C4800[i]->rot = r->rot[i];
                func_8002FD98(D_800C4800[i], 1);
            }
        }
        if (r->frame != r->count) {
            for (i = 0; i < 2; i++) {
                D_800E61F8 = r->samples[i][r->frame].dt;
                D_800E60B0[i]->m0 = r->samples[i][r->frame].m4;
                D_800E60B0[i]->button = r->samples[i][r->frame].button;
                D_800E60B0[i]->m2 = r->samples[i][r->frame].m8;
                D_800E60B0[i]->m3 = r->samples[i][r->frame].m9;
            }
            r->frame++;
            return 1;
        }
    }
    D_800CCEC8 = 0;
    return 0;
}
