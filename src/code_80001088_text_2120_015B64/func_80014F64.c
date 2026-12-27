#include "common_local_source_940597838117.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    u32 flags;
    s32 cycleType;
    s32 comb[4];
    u32 rm1;
    u32 rm2;
    u32 geoMode;
    s16 fogMin;
    s16 fogMax;
    union { u32 w; u8 b[4]; } prim;
    union { u32 w; u8 b[4]; } blend;
    Color env;
    u32 pad[3];
} Mat;

typedef struct {
    u8 pad0[0x50];
    Color envAdd;
} Light;

void func_80013E74(u8 r, u8 g, u8 b, u8 a);

extern s32 D_8007C70C;
extern s32 D_8007C710;
extern s32 D_8007C714;
extern s32 D_8007C718;
extern Light *gCurViewport;
extern s32 D_800BDAF0;
extern Mat D_800BEFF8;
extern union { u32 w; u8 b[4]; } D_800C4164;
extern u32 D_800CCE20;
extern Gfx *gGfxPtr;
extern u32 gEnvColor;
extern Color D_800EACBC;

#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }

void applyMaterialState(Mat *arg0, s32 arg1) {
    s32 force;
    s32 synced;
    u32 rm1;
    u32 rm2;
    Color env;

    force = arg1 | D_800BDAF0;
    synced = 0;
    if (force != 0 || arg0->cycleType != D_800BEFF8.cycleType) {
        PKT(0xE7000000, 0);
        synced = 1;
        if (arg0->cycleType == 0) {
            PKT(0xE3000A01, 0x300000);
        } else if (arg0->cycleType == 1) {
            PKT(0xE3000A01, 0);
        } else {
            PKT(0xE3000A01, 0x100000);
        }
    }
    if (force != 0 || ((arg0->flags ^ D_800BEFF8.flags) & 0x40)) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        if (arg0->flags & 0x40) {
            PKT(0xE3000C00, 0x80000);
        } else {
            PKT(0xE3000C00, 0);
        }
    }
    if (force != 0 || ((arg0->flags ^ D_800BEFF8.flags) & 0x380)) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        if (arg0->flags & 0x80) {
            PKT(0xE3001201, 0x3000);
        } else if (arg0->flags & 0x100) {
            PKT(0xE3001201, 0);
        } else {
            PKT(0xE3001201, 0x2000);
        }
    }
    if (force != 0 || arg0->geoMode != D_800BEFF8.geoMode) {
        PKT(0xD9000000, 0);
        { Gfx *_g = gGfxPtr++; _g->w1 = arg0->geoMode; _g->w0 = 0xD9FFFFFF; }
    }
    if (force != 0 || arg0->comb[0] != D_800BEFF8.comb[0] || arg0->comb[1] != D_800BEFF8.comb[1] || arg0->comb[2] != D_800BEFF8.comb[2] || arg0->comb[3] != D_800BEFF8.comb[3]) {
        u8 *c = (u8 *)arg0->comb;
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        PKT((((c[0] & 0xF) << 20) | ((c[2] & 0x1F) << 15) | ((c[4] & 7) << 12) | ((c[6] & 7) << 9) | (((c[8] & 0xF) << 5) | (c[10] & 0x1F)) | 0xFC000000),
            ((c[1] << 28) | ((c[3] & 7) << 15) | ((c[5] & 7) << 12) | ((c[7] & 7) << 9) | (((c[9] & 0xF) << 24) | ((c[12] & 7) << 21) | ((c[14] & 7) << 18) | ((c[11] & 7) << 6) | ((c[13] & 7) << 3) | (c[15] & 7))));
    }
    rm1 = arg0->rm1;
    rm2 = arg0->rm2;
    if (force != 0 || rm1 != D_800BEFF8.rm1 || rm2 != D_800BEFF8.rm2) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        PKT(0xE200001C, rm1 | rm2);
    }
    if (arg0->flags & 2) {
        if (gCurViewport != NULL) {
            s32 r = arg0->env.r + gCurViewport->envAdd.r;
            s32 g = arg0->env.g + gCurViewport->envAdd.g;
            s32 b = arg0->env.b + gCurViewport->envAdd.b;
            s32 a = arg0->env.a + gCurViewport->envAdd.a;
            if (r >= 0x100) r = 0xFF;
            if (g >= 0x100) g = 0xFF;
            if (b >= 0x100) b = 0xFF;
            if (a >= 0x100) a = 0xFF;
            env.r = r;
            env.g = g;
            env.b = b;
            env.a = a;
        } else {
            env.r = arg0->env.r;
            env.g = arg0->env.g;
            env.b = arg0->env.b;
            env.a = arg0->env.a;
        }
    } else if (gCurViewport != NULL) {
        s32 r = D_800EACBC.r + gCurViewport->envAdd.r;
        s32 g = D_800EACBC.g + gCurViewport->envAdd.g;
        s32 b = D_800EACBC.b + gCurViewport->envAdd.b;
        s32 a = D_800EACBC.a + gCurViewport->envAdd.a;
        if (r >= 0x100) r = 0xFF;
        if (g >= 0x100) g = 0xFF;
        if (b >= 0x100) b = 0xFF;
        if (a >= 0x100) a = 0xFF;
        env.r = r;
        env.g = g;
        env.b = b;
        env.a = a;
    } else {
        env.r = D_800EACBC.r;
        env.g = D_800EACBC.g;
        env.b = D_800EACBC.b;
        env.a = D_800EACBC.a;
    }
    if (force != 0 || *(u32 *)&env != gEnvColor) {
        PKT(0xFB000000, (env.r << 24) | (env.g << 16) | (env.b << 8) | env.a);
        gEnvColor = *(u32 *)&env;
    }
    if (arg0->flags & 1) {
        if (force != 0 || arg0->blend.w != D_800CCE20) {
            PKT(0xFA000000, (arg0->blend.b[0] << 24) | (arg0->blend.b[1] << 16) | (arg0->blend.b[2] << 8) | arg0->blend.b[3]);
            D_800CCE20 = arg0->blend.w;
        }
    } else if (force != 0 || D_800C4164.w != D_800CCE20) {
        PKT(0xFA000000, (D_800C4164.b[0] << 24) | (D_800C4164.b[1] << 16) | (D_800C4164.b[2] << 8) | D_800C4164.b[3]);
        D_800CCE20 = D_800C4164.w;
    }
    if (arg0->flags & 4) {
        if (force != 0 || arg0->prim.w != D_800BEFF8.prim.w) {
            if (synced == 0) {
                PKT(0xE7000000, 0);
            }
            PKT(0xF8000000, (arg0->prim.b[0] << 24) | (arg0->prim.b[1] << 16) | (arg0->prim.b[2] << 8) | arg0->prim.b[3]);
            func_80013E74(arg0->prim.b[0], arg0->prim.b[1], arg0->prim.b[2], arg0->prim.b[3]);
        }
        if (force != 0 || *(s32 *)&arg0->fogMin != *(s32 *)&D_800BEFF8.fogMin) {
            PKT(0xDB080000, ((0x1F400 / (arg0->fogMax - arg0->fogMin)) << 16) | (((0x1F4 - arg0->fogMin) << 8) / (arg0->fogMax - arg0->fogMin) & 0xFFFF));
        }
    }
    if (D_8007C70C != 0) {
        PKT(0xDB080000, ((0x1F400 / (0x3E8 - D_8007C70C)) << 16) | (((0x1F4 - D_8007C70C) << 8) / (0x3E8 - D_8007C70C) & 0xFFFF));
    }
    if (D_8007C710 != 0) {
        PKT(0xF8000000, (D_8007C710 << 24) | ((D_8007C714 & 0xFF) << 16) | ((D_8007C718 & 0xFF) << 8));
        func_80013E74(D_8007C710 & 0xFF, D_8007C714 & 0xFF, D_8007C718 & 0xFF, 0);
    }
    D_800BEFF8 = *arg0;
    D_800BDAF0 = 0;
}
