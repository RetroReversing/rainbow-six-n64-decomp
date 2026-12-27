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

void setDrawColor(u8 r, u8 g, u8 b, u8 a);

extern s32 D_8007C70C;
extern s32 D_8007C710;
extern s32 D_8007C714;
extern s32 D_8007C718;
extern Light *gCurViewport;
extern s32 gForceMaterialResync;
extern Mat gLastMaterial;
extern union { u32 w; u8 b[4]; } gAuxColorR;
extern u32 gLastBlendColor;
extern Gfx *gGfxPtr;
extern u32 gEnvColor;
extern Color gPrimColorRed;

#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }

/* Emits the RDP state packets needed to change from the last material to mat: cycle type, combiner, render modes, geometry, env/blend/prim colours and fog. Only fields that differ from gLastMaterial are sent unless forceSync is set. */
void applyMaterialState(Mat *mat, s32 forceSync) {
    s32 force;
    s32 synced;
    u32 rm1;
    u32 rm2;
    Color env;

    force = forceSync | gForceMaterialResync;
    synced = 0;
    if (force != 0 || mat->cycleType != gLastMaterial.cycleType) {
        PKT(0xE7000000, 0);
        synced = 1;
        if (mat->cycleType == 0) {
            PKT(0xE3000A01, 0x300000);
        } else if (mat->cycleType == 1) {
            PKT(0xE3000A01, 0);
        } else {
            PKT(0xE3000A01, 0x100000);
        }
    }
    if (force != 0 || ((mat->flags ^ gLastMaterial.flags) & 0x40)) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        if (mat->flags & 0x40) {
            PKT(0xE3000C00, 0x80000);
        } else {
            PKT(0xE3000C00, 0);
        }
    }
    if (force != 0 || ((mat->flags ^ gLastMaterial.flags) & 0x380)) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        if (mat->flags & 0x80) {
            PKT(0xE3001201, 0x3000);
        } else if (mat->flags & 0x100) {
            PKT(0xE3001201, 0);
        } else {
            PKT(0xE3001201, 0x2000);
        }
    }
    if (force != 0 || mat->geoMode != gLastMaterial.geoMode) {
        PKT(0xD9000000, 0);
        { Gfx *_g = gGfxPtr++; _g->w1 = mat->geoMode; _g->w0 = 0xD9FFFFFF; }
    }
    if (force != 0 || mat->comb[0] != gLastMaterial.comb[0] || mat->comb[1] != gLastMaterial.comb[1] || mat->comb[2] != gLastMaterial.comb[2] || mat->comb[3] != gLastMaterial.comb[3]) {
        u8 *c = (u8 *)mat->comb;
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        PKT((((c[0] & 0xF) << 20) | ((c[2] & 0x1F) << 15) | ((c[4] & 7) << 12) | ((c[6] & 7) << 9) | (((c[8] & 0xF) << 5) | (c[10] & 0x1F)) | 0xFC000000),
            ((c[1] << 28) | ((c[3] & 7) << 15) | ((c[5] & 7) << 12) | ((c[7] & 7) << 9) | (((c[9] & 0xF) << 24) | ((c[12] & 7) << 21) | ((c[14] & 7) << 18) | ((c[11] & 7) << 6) | ((c[13] & 7) << 3) | (c[15] & 7))));
    }
    rm1 = mat->rm1;
    rm2 = mat->rm2;
    if (force != 0 || rm1 != gLastMaterial.rm1 || rm2 != gLastMaterial.rm2) {
        if (synced == 0) {
            PKT(0xE7000000, 0);
            synced = 1;
        }
        PKT(0xE200001C, rm1 | rm2);
    }
    if (mat->flags & 2) {
        if (gCurViewport != NULL) {
            s32 r = mat->env.r + gCurViewport->envAdd.r;
            s32 g = mat->env.g + gCurViewport->envAdd.g;
            s32 b = mat->env.b + gCurViewport->envAdd.b;
            s32 a = mat->env.a + gCurViewport->envAdd.a;
            if (r >= 0x100) r = 0xFF;
            if (g >= 0x100) g = 0xFF;
            if (b >= 0x100) b = 0xFF;
            if (a >= 0x100) a = 0xFF;
            env.r = r;
            env.g = g;
            env.b = b;
            env.a = a;
        } else {
            env.r = mat->env.r;
            env.g = mat->env.g;
            env.b = mat->env.b;
            env.a = mat->env.a;
        }
    } else if (gCurViewport != NULL) {
        s32 r = gPrimColorRed.r + gCurViewport->envAdd.r;
        s32 g = gPrimColorRed.g + gCurViewport->envAdd.g;
        s32 b = gPrimColorRed.b + gCurViewport->envAdd.b;
        s32 a = gPrimColorRed.a + gCurViewport->envAdd.a;
        if (r >= 0x100) r = 0xFF;
        if (g >= 0x100) g = 0xFF;
        if (b >= 0x100) b = 0xFF;
        if (a >= 0x100) a = 0xFF;
        env.r = r;
        env.g = g;
        env.b = b;
        env.a = a;
    } else {
        env.r = gPrimColorRed.r;
        env.g = gPrimColorRed.g;
        env.b = gPrimColorRed.b;
        env.a = gPrimColorRed.a;
    }
    if (force != 0 || *(u32 *)&env != gEnvColor) {
        PKT(0xFB000000, (env.r << 24) | (env.g << 16) | (env.b << 8) | env.a);
        gEnvColor = *(u32 *)&env;
    }
    if (mat->flags & 1) {
        if (force != 0 || mat->blend.w != gLastBlendColor) {
            PKT(0xFA000000, (mat->blend.b[0] << 24) | (mat->blend.b[1] << 16) | (mat->blend.b[2] << 8) | mat->blend.b[3]);
            gLastBlendColor = mat->blend.w;
        }
    } else if (force != 0 || gAuxColorR.w != gLastBlendColor) {
        PKT(0xFA000000, (gAuxColorR.b[0] << 24) | (gAuxColorR.b[1] << 16) | (gAuxColorR.b[2] << 8) | gAuxColorR.b[3]);
        gLastBlendColor = gAuxColorR.w;
    }
    if (mat->flags & 4) {
        if (force != 0 || mat->prim.w != gLastMaterial.prim.w) {
            if (synced == 0) {
                PKT(0xE7000000, 0);
            }
            PKT(0xF8000000, (mat->prim.b[0] << 24) | (mat->prim.b[1] << 16) | (mat->prim.b[2] << 8) | mat->prim.b[3]);
            setDrawColor(mat->prim.b[0], mat->prim.b[1], mat->prim.b[2], mat->prim.b[3]);
        }
        if (force != 0 || *(s32 *)&mat->fogMin != *(s32 *)&gLastMaterial.fogMin) {
            PKT(0xDB080000, ((0x1F400 / (mat->fogMax - mat->fogMin)) << 16) | (((0x1F4 - mat->fogMin) << 8) / (mat->fogMax - mat->fogMin) & 0xFFFF));
        }
    }
    if (D_8007C70C != 0) {
        PKT(0xDB080000, ((0x1F400 / (0x3E8 - D_8007C70C)) << 16) | (((0x1F4 - D_8007C70C) << 8) / (0x3E8 - D_8007C70C) & 0xFFFF));
    }
    if (D_8007C710 != 0) {
        PKT(0xF8000000, (D_8007C710 << 24) | ((D_8007C714 & 0xFF) << 16) | ((D_8007C718 & 0xFF) << 8));
        setDrawColor(D_8007C710 & 0xFF, D_8007C714 & 0xFF, D_8007C718 & 0xFF, 0);
    }
    gLastMaterial = *mat;
    gForceMaterialResync = 0;
}
