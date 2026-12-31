#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u16 pad0;
    u16 w;
    u16 h;
    u16 siz;
    u16 fmt;
    u16 padA[3];
    u8 data[1];
} Tex;

void applyMaterialState(void *mat, s32 force);

extern u8 D_80084D10[];
extern u8 D_80084D7C[];
extern u8 D_80084D7D;
extern u8 D_80084D7E;
extern u8 D_80084D7F;
extern Gfx *gGfxPtr;

#define PKT(a, b) { Gfx *_g = gGfxPtr++; _g->w0 = (a); _g->w1 = (b); }
#define POS16(x) ((x) & (~(s32)(s16)(x) >> 31))
#define MAX0(x) ((x) & (~(s32)(x) >> 31))
#define MIN0(x) ((x) & -((s32)(x) < 1))
#define POS(x) ((x) & (~(s32)(x) >> 31))

/* Draws a texture into a screen rectangle. It loads the texture in blocks that fit TMEM, sends the RDP load and texture-rectangle commands for each block, and applies the given tint through applyMaterialState. */ void drawTextureRect(Tex *tex, s32 x, s32 y, s32 w, s32 h, s32 r, s32 g, s32 b, s32 a) {
    Tex *tp;
    u32 rowBytes;
    s32 tmem;
    u32 rows;
    u32 remY;
    u8 *data;
    f32 scaleX;
    f32 scaleY;
    s32 s;
    s32 t;
    s32 dsdx;
    s32 dtdy;
    u32 tw;
    s16 dx16;

    rowBytes = 0;
    tmem = 0;
    if (a == 0) {
        return;
    }
    tp = tex;
    scaleX = (f32)w / (f32)tp->w;
    data = tp->data;
    scaleY = (f32)h / (f32)tp->h;
    if (r == -1 || g == -1 || b == -1 || a == -1) {
        applyMaterialState(D_80084D10, 1);
    } else {
        D_80084D7C[0] = r;
        D_80084D7D = g;
        D_80084D7E = b;
        D_80084D7F = a;
        applyMaterialState(D_80084D7C - 0x2C, 1);
    }
    switch (tp->siz) {
    case 0:
        rowBytes = tp->w >> 1;
        switch (tp->fmt) {
        case 2:
            PKT(0xFD100000, (u32)(data + tp->h * rowBytes));
            PKT(0xE8000000, 0);
            PKT(0xF5000100, 0x07000000);
            PKT(0xE6000000, 0);
            PKT(0xF0000000, 0x0703C000);
            PKT(0xE7000000, 0);
            PKT(0xE3001001, 0x8000);
            tmem = 0x800;
            break;
        case 3:
        case 4:
            PKT(0xE3001001, 0);
            tmem = 0x1000;
            break;
        }
        break;
    case 1:
        rowBytes = tp->w;
        switch (tp->fmt) {
        case 2:
            PKT(0xFD100000, (u32)(data + tp->h * rowBytes));
            PKT(0xE8000000, 0);
            PKT(0xF5000100, 0x07000000);
            PKT(0xE6000000, 0);
            PKT(0xF0000000, 0x073FC000);
            PKT(0xE7000000, 0);
            PKT(0xE3001001, 0x8000);
            tmem = 0x800;
            break;
        case 3:
        case 4:
            PKT(0xE3001001, 0);
            tmem = 0x1000;
            break;
        }
        break;
    case 2:
        rowBytes = tp->w * 2;
        switch (tp->fmt) {
        case 0:
        case 3:
            PKT(0xE3001001, 0);
            tmem = 0x1000;
            break;
        }
        break;
    case 3:
        rowBytes = tp->w * 4;
        switch (tp->fmt) {
        case 0:
            PKT(0xE3001001, 0);
            tmem = 0x1000;
            break;
        }
        break;
    }
    rows = tmem / (s32)rowBytes;
    w = w * 4;
    tw = tp->w;
    x = x * 4;
    y = y * 4;
    h = (s32)((f32)rows * scaleY * 4.0f);
    dsdx = (u32)((1.0f / scaleX) * 1024.0f);
    dtdy = (u32)((1.0f / scaleY) * 1024.0f);
    remY = 0;
    dx16 = (s16)dsdx;
    while ((s32)remY < tp->h) {
            if (remY + rows > tp->h) {
                rows = tp->h - remY;
                h = (s32)((f32)rows * scaleY * 4.0f);
            }
            switch (tp->siz) {
            case 0:
                PKT(0xFD080000 | ((tp->fmt & 7) << 21) | (((tw >> 1) - 1) & 0xFFF), (u32)data);
                PKT(0xF5080000 | ((tp->fmt & 7) << 21) | ((((tw >> 1) + 7) >> 3 & 0x1FF) << 9), 0x07080200);
                PKT(0xE6000000, 0);
                PKT(0xF4000000, 0x07000000 | ((((tw - 1) * 2) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                PKT(0xE7000000, 0);
                PKT(0xF5000000 | ((tp->fmt & 7) << 21) | ((((tw >> 1) + 7) >> 3 & 0x1FF) << 9), 0x00080200);
                PKT(0xF2000000, ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                break;
            case 1:
                PKT(0xFD080000 | ((tp->fmt & 7) << 21) | ((tw - 1) & 0xFFF), (u32)data);
                PKT(0xF5080000 | ((tp->fmt & 7) << 21) | ((((tw + 7) >> 3) & 0x1FF) << 9), 0x07080200);
                PKT(0xE6000000, 0);
                PKT(0xF4000000, 0x07000000 | ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                PKT(0xE7000000, 0);
                PKT(0xF5080000 | ((tp->fmt & 7) << 21) | ((((tw + 7) >> 3) & 0x1FF) << 9), 0x00080200);
                PKT(0xF2000000, ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                break;
            case 2:
                PKT(0xFD100000 | ((tp->fmt & 7) << 21) | ((tw - 1) & 0xFFF), (u32)data);
                PKT(0xF5100000 | ((tp->fmt & 7) << 21) | (((((tw * 2) + 7) >> 3) & 0x1FF) << 9), 0x07080200);
                PKT(0xE6000000, 0);
                PKT(0xF4000000, 0x07000000 | ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                PKT(0xE7000000, 0);
                PKT(0xF5100000 | ((tp->fmt & 7) << 21) | (((((tw * 2) + 7) >> 3) & 0x1FF) << 9), 0x00080200);
                PKT(0xF2000000, ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                break;
            case 3:
                PKT(0xFD180000 | ((tp->fmt & 7) << 21) | ((tw - 1) & 0xFFF), (u32)data);
                PKT(0xF5180000 | ((tp->fmt & 7) << 21) | (((((tw * 2) + 7) >> 3) & 0x1FF) << 9), 0x07080200);
                PKT(0xE6000000, 0);
                PKT(0xF4000000, 0x07000000 | ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                PKT(0xE7000000, 0);
                PKT(0xF5180000 | ((tp->fmt & 7) << 21) | (((((tw * 2) + 7) >> 3) & 0x1FF) << 9), 0x00080200);
                PKT(0xF2000000, ((((tw - 1) * 4) & 0xFFF) << 12) | (((rows - 1) * 4) & 0xFFF));
                break;
            }
            {
                Gfx *_g1;
                Gfx *_g2;
                _g1 = gGfxPtr++;
                _g1->w0 = 0xE4000000 | ((POS16(x + w - 1) & 0xFFF) << 12) | (POS16(y + h - 1) & 0xFFF);
                _g1->w1 = ((POS16(x) & 0xFFF) << 12) | (POS16(y) & 0xFFF);
                _g2 = gGfxPtr++;
                _g2->w0 = 0xE1000000;
                if ((s16)x < 0) {
                    s = (-(dx16 < 0 ? MAX0(((s16)x * dx16) >> 7) : MIN0(((s16)x * dx16) >> 7))) << 16;
                } else {
                    s = 0;
                }
                if (y < 0) {
                    s32 dy = (s16)dtdy;
                    _g2->w1 = s | ((-(dy < 0 ? MAX0(((s16)y * dy) >> 7) : MIN0(((s16)y * dy) >> 7))) & 0xFFFF);
                } else {
                    _g2->w1 = s;
                }
                PKT(0xF1000000, (dsdx << 16) | (dtdy & 0xFFFF));
            }
            y += h;
            remY += rows;
            data += rows * rowBytes;
    }
}

