typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 palOff;
} TexInfo;

typedef struct {
    u8 pad0[2];
    s16 imgOff;
    s8 ox;
    s8 oy;
    u8 w;
    u8 h;
} TexEntry;

void func_80005460(void *, u8);
void func_800055A4(void *, u8, u8, u8);
TexInfo *func_80021F50(s32);

extern Gfx *gGfxPtr;

#define POS(x) ((x) & (~(s16)(x) >> 31))
#define MAX0(x) ((x) & (~(x) >> 31))
#define MIN0(x) ((x) & -((x) < 1))

void func_80005964(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    TexInfo *info;
    TexEntry *entry;
    Gfx *g;
    Gfx *g2;
    Gfx *g3;
    s32 x0;
    s32 y0;
    s32 x1;
    s32 y1;
    s32 s;
    s32 dsdx;
    s32 dtdy;

    info = func_80021F50(arg0);
    entry = (TexEntry *)((u8 *)info + (((arg0 & 0xFF) * 8) + 8));
    func_80005460((u8 *)info + info->palOff, info->fmt);
    func_800055A4((u8 *)info + entry->imgOff, entry->w, entry->h, info->fmt);
    x0 = (s32)(arg1 + entry->ox * arg3);
    y0 = (s32)(arg2 + entry->oy * arg4);
    g = gGfxPtr;
    g2 = g + 1;
    gGfxPtr = g2;
    g->w0 = 0xE4000000 | ((POS((x0 + (s32)(entry->w * arg3)) * 4) & 0xFFC) << 12) | (POS((y0 + (s32)(entry->h * arg4)) * 4) & 0xFFC);
    g->w1 = ((POS(x0 * 4) & 0xFFC) << 12) | (POS(y0 * 4) & 0xFFC);
    gGfxPtr = g2 + 1;
    g2->w0 = 0xE1000000;
    if ((s16)(x0 * 4) < 0) {
        dsdx = (s16)(1024.0f / arg3);
        s = (-(dsdx < 0 ? MAX0(((s16)(x0 * 4) * dsdx) >> 7) : MIN0(((s16)(x0 * 4) * dsdx) >> 7))) << 16;
    } else {
        s = 0;
    }
    if ((s16)y0 < 0) {
        dtdy = (s16)(1024.0f / arg4);
        g2->w1 = s | ((-(dtdy < 0 ? MAX0(((s16)(y0 * 4) * dtdy) >> 7) : MIN0(((s16)(y0 * 4) * dtdy) >> 7))) & 0xFFFF);
    } else {
        g2->w1 = s;
    }
    g3 = gGfxPtr++; g3->w0 = 0xF1000000; g = (Gfx *)(u32)(1024.0f / arg3); g3->w1 = ((u16)(u32)g << 16) | (u16)(u32)(1024.0f / arg4);
}
