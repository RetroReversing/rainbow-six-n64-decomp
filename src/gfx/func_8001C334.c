#include "common_local_source_940597838277.h"

typedef struct { u32 w0; u32 w1; } Gfx;
typedef struct {
    char pad0[0x8];
    f32 x0;
    f32 y0;
    char pad10[0x4];
    f32 x1;
    f32 y1;
    char pad1C[0x18];
    s32 m34;
    s32 m38;
} Rec;

extern Rec *gTextFont;
extern s32 D_8007E4A0;
extern s32 D_8007E4A4;
extern Gfx *gGfxPtr;
void applyMaterialState(s32 *, s32);

/* Copies the font's blend and env colors into the text material, applies it, then emits a scissor command for the font's rectangle. */ void setTextStateAndScissor(void) {
    char *matBlend;
    Rec *font;
    Gfx *dl;
    matBlend = (char *)&D_8007E4A0;
    *(s32 *)matBlend = gTextFont->m34;
    D_8007E4A4 = gTextFont->m38;
    applyMaterialState((s32 *)(matBlend - 0x2C), 1);
    font = gTextFont;
    dl = gGfxPtr++;
    dl->w0 = 0xED000000 | ((((s32)(font->x0 * 4.0f)) & 0xFFF) << 12) | (((s32)(font->y0 * 4.0f)) & 0xFFF);
    dl->w1 = ((((s32)(font->x1 * 4.0f)) & 0xFFF) << 12) | (((s32)(font->y1 * 4.0f)) & 0xFFF);
}
