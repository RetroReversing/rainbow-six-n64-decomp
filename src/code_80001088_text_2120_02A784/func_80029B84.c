#include "common_local_source_940597838480.h"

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

extern Replay *func_8001DCD8(s32);
extern void func_80029D60(void);
extern void func_80029AC0(void);

extern s32 D_80083C30;
extern Actor *D_800C4800[];
extern s32 D_800CCEC8;
extern Replay * volatile D_800CCED0;
extern Pad *D_800E60B0[];
extern f32 D_800E61F8;

void func_80029B84(void) {
    Replay *r;
    s32 i;

    {
        Replay **pp = (Replay **)&D_800CCED0;
        if (*pp == NULL) {
            *pp = func_8001DCD8(sizeof(Replay));
            ((s32 *)D_800CCED0)[0] = 0;
            ((s32 *)D_800CCED0)[1] = 0;
        }
        r = *pp;
    }
    if (r != NULL) {
        for (i = 0; i < 2; i++) {
            r->samples[i][r->count].dt = D_800E61F8;
            r->samples[i][r->count].m4 = D_800E60B0[i]->m0;
            r->samples[i][r->count].button = D_800E60B0[i]->button;
            r->samples[i][r->count].m8 = D_800E60B0[i]->m2;
            r->samples[i][r->count].m9 = D_800E60B0[i]->m3;
        }
        if (r->count == 0) {
            for (i = 0; i < D_80083C30; i++) {
                r->pos[i].x = D_800C4800[i]->pos.x;
                r->pos[i].y = D_800C4800[i]->pos.y;
                r->pos[i].z = D_800C4800[i]->pos.z;
                r->rot[i] = D_800C4800[i]->rot;
            }
        }
        if (r->count < 900) {
            r->count++;
        } else {
            func_80029D60();
            func_80029AC0();
            D_800CCEC8 = 0;
        }
    }
}
