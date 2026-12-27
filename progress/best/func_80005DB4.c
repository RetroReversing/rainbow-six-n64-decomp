typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[2];
    s16 imgOff;
    s8 ox;
    s8 oy;
    u8 w;
    u8 h;
} TexEntry;

typedef struct {
    u8 fmt;
    u8 pad1[5];
    s16 palOff;
    TexEntry entries[1];
} TexInfo;

void func_80005460(void *, u8);
void func_800055A4(void *, u8, u8, u8);
TexInfo *func_80021F50(s32);

extern Gfx *D_800EACAC;

#define POS(x) ((x) & (~(s32)(s16)(x) >> 31))
#define MAX0(x) ((x) & (~(s32)(x) >> 31))
#define MIN0(x) ((x) & -((s32)(x) < 1))

void func_80005DB4(s32 arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, u8 arg6) {
    TexInfo *info;
    TexEntry *entry;
    s32 i;
    Gfx *g;
    Gfx *g2;
    Gfx *g3;
    s32 x0;
    s32 y0;
    s32 s;

    info = func_80021F50(arg0);
    func_80005460((u8 *)info + info->palOff, info->fmt);
    for (i = arg0 & 0xFF; i <= (arg1 & 0xFF); i++) {
        entry = &info->entries[i];
        func_800055A4((u8 *)info + entry->imgOff, entry->w, entry->h, info->fmt);
        x0 = (s32)(arg2 + entry->ox * arg4);
        y0 = (s32)(arg3 + entry->oy * arg5);
        g = D_800EACAC++;
        g->w0 = 0xE4000000 | ((POS((x0 + (s32)(entry->w * arg4)) * 4) & 0xFFC) << 12) | (POS((y0 + (s32)(entry->h * arg5)) * 4) & 0xFFC);
        g->w1 = ((POS(x0 * 4) & 0xFFC) << 12) | (POS(y0 * 4) & 0xFFC);
        g2 = D_800EACAC++;
        g2->w0 = 0xE1000000;
        if ((s16)(x0 * 4) < 0) {
            s16 dsdx = 1024.0f / arg4;
            s = (-(dsdx < 0 ? MAX0(((s16)(x0 * 4) * dsdx) >> 7) : MIN0(((s16)(x0 * 4) * dsdx) >> 7))) << 16;
        } else {
            s = 0;
        }
        if ((s16)y0 < 0) {
            s16 dtdy = 1024.0f / arg5;
            g2->w1 = s | ((-(dtdy < 0 ? MAX0(((s16)(y0 * 4) * dtdy) >> 7) : MIN0(((s16)(y0 * 4) * dtdy) >> 7))) & 0xFFFF);
        } else {
            g2->w1 = s;
        }
        { f32 a = 1024.0f / arg4; g3 = D_800EACAC++; g3->w0 = 0xF1000000; g3->w1 = ((u16)(u32)a << 16) | (u16)(u32)(1024.0f / arg5); }
        if (arg6 != 0) {
            arg2 += entry->w - 1;
        } else {
            arg3 += entry->h - 1;
        }
    }
}
