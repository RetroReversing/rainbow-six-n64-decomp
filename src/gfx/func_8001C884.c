#include "common_local_source_940597838293.h"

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
    f32 x;
    f32 y;
} Vec2f;

typedef struct {
    u8 pad00[4];
    u8 *data;
    f32 x0;
    f32 y0;
    u8 pad10[4];
    f32 x1;
    f32 y1;
    u8 pad1C[4];
    f32 x;
    f32 y;
    f32 margin;
    f32 scaleX;
    f32 scaleY;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u8 pad38[4];
    s16 kerning;
    u8 spaceW;
    u8 tabW;
    u8 lineH;
    u8 pad41[3];
    Vec2f *offset;
} Font;

typedef struct {
    u8 pad00[1];
    u8 adv;
    s16 texOff;
    s8 ox;
    s8 oy;
    u8 w;
    u8 h;
} Glyph;









Glyph *findFontGlyph(s32);
f32 measureTextWidth(u8 *);

extern Font *gTextFont;
extern Color D_8007E4B4[];
extern Gfx *gGfxPtr;

/* Draws a string with the current text font: handles ^ codes for newline, alignment, tabs and color changes, and emits one textured quad per visible glyph. */ void drawText(u8 *arg0) {
    u8 *data;
    Glyph *g;
    f32 ox;
    f32 oy;
    s16 tab;
    s32 idx;
    s32 colorChanged;
    s32 fmt;
    s16 x;
    s16 y;
    s32 n;

    colorChanged = 0;
    if (gTextFont != NULL) {
        if (gTextFont->offset != NULL) {
            ox = gTextFont->offset->x;
            oy = gTextFont->offset->y;
        } else {
            ox = 0.0f;
            oy = 0.0f;
        }

        data = gTextFont->data;
        tab = 0;
        idx = 0;
        fmt = (*data * 0xF0) ? 4 : 0;

        if (*arg0 != 0) {
            do {
                if (arg0[idx] == '^') {
                    idx++;
                    switch (arg0[idx]) {
                        case 'n':
                            tab = 0;
                            gTextFont->x = gTextFont->margin;
                            gTextFont->y += gTextFont->lineH * gTextFont->scaleY;
                            break;
                        case 'x':
                            gTextFont->x = (gTextFont->x0 + (gTextFont->x1 - gTextFont->x0) / 2.0) - (measureTextWidth(&arg0[idx + 1]) / 2.0);
                            break;
                        case 'r':
                            gTextFont->x -= measureTextWidth(&arg0[idx + 1]);
                            break;
                        case 'y':
                            gTextFont->y = gTextFont->y0 + (gTextFont->y1 - gTextFont->y0) / 2.0;
                            break;
                        case '0':
                        case '1':
                        case '2':
                        case '3':
                        case '4':
                        case '5':
                        case '6':
                        case '7':
                        case '8':
                        case '9':
                            { u32 _r = D_8007E4B4[arg0[idx] - '0'].r; u32 _gg = D_8007E4B4[arg0[idx] - '0'].g; u32 _b = D_8007E4B4[arg0[idx] - '0'].b; u32 _a = D_8007E4B4[arg0[idx] - '0'].a; colorChanged++; { Gfx *_g = gGfxPtr++; _g->w0 = 0xFA000000; _g->w1 = _a | ((_r << 24) | (_gg << 16) | (_b << 8)); } }
                            break;
                        case 't':
                                    idx++;
                            n = arg0[idx] - '0';
                            if ((u32)(arg0[idx + 1] - '0') < 10) {
                                            idx++;
                                n = n * 10 + arg0[idx] - '0';
                            }
                            tab += n;
                            gTextFont->x = gTextFont->x0 + (tab * gTextFont->tabW) * gTextFont->scaleX;
                            break;
                        default:
                                    goto next_char;
                    }
                } else {
                    if (arg0[idx] == ' ') {
                        gTextFont->x += gTextFont->spaceW * gTextFont->scaleX;
                    } else {
                        g = findFontGlyph(arg0[idx]);
                        if (g != NULL) {
                            x = (s32)((gTextFont->x - ox) + g->ox * gTextFont->scaleX);
                            y = (s32)((gTextFont->y - oy) + g->oy * gTextFont->scaleY);
                            if (x > gTextFont->x0 - 20.0f && x < gTextFont->x1 + 20.0f &&
                                y > gTextFont->y0 - 20.0f && y < gTextFont->y1 + 20.0f) {
                                if (*data == 4) {
                                    {
                                        Gfx *_g = (gGfxPtr)++;
                                        _g->w0 = 0xFD100000 | ((fmt) << 21);
                                        _g->w1 = (u32)(data + g->texOff);
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF5100000 | ((fmt) << 21);
                                            _g->w1 = 0x07080200;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xE6000000;
                                            _g->w1 = 0;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            u32 _l, _t, _r;
                                            s32 _d;
                                            s32 _s;
                                            _g->w0 = 0xF3000000;
                                            _l = (g->w) >> 4;
                                            _d = (_l) ? ((_l) + 0x7FF) : 0x800;
                                            _s = (((g->w) * (g->h) + 3) >> 2) - 1;
                                            if (_s >= 0x800) _s = 0x7FF;
                                            _t = ((_s & 0xFFF) << 12) | 0x07000000;
                                            _r = (_l) ? (_t | (_d / (s32)_l)) : (_t | _d);
                                            _g->w1 = _r;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xE7000000;
                                            _g->w1 = 0;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF5000000 | ((fmt) << 21) | (((((u32)(g->w) >> 1) + 7) >> 3) << 9);
                                            _g->w1 = 0x00080200;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF2000000;
                                            _g->w1 = (((((g->w) - 1) << 2) & 0xFFF) << 12) | ((((g->h) - 1) << 2) & 0xFFF);
                                        }
                                    }
                                    ;
                                } else if (*data == 8) {
                                    {
                                        Gfx *_g = (gGfxPtr)++;
                                        _g->w0 = 0xFD100000 | ((fmt) << 21);
                                        _g->w1 = (u32)(data + g->texOff);
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF5100000 | ((fmt) << 21);
                                            _g->w1 = 0x07080200;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xE6000000;
                                            _g->w1 = 0;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            u32 _l, _t, _r;
                                            s32 _d;
                                            s32 _s;
                                            _g->w0 = 0xF3000000;
                                            _l = (g->w) >> 3;
                                            _d = (_l) ? ((_l) + 0x7FF) : 0x800;
                                            _s = (((g->w) * (g->h) + 1) >> 1) - 1;
                                            if (_s >= 0x800) _s = 0x7FF;
                                            _t = ((_s & 0xFFF) << 12) | 0x07000000;
                                            _r = (_l) ? (_t | (_d / (s32)_l)) : (_t | _d);
                                            _g->w1 = _r;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xE7000000;
                                            _g->w1 = 0;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF5080000 | ((fmt) << 21) | (((((u32)(g->w)) + 7) >> 3) << 9);
                                            _g->w1 = 0x00080200;
                                        }
                                        {
                                            Gfx *_g = (gGfxPtr)++;
                                            _g->w0 = 0xF2000000;
                                            _g->w1 = (((((g->w) - 1) << 2) & 0xFFF) << 12) | ((((g->h) - 1) << 2) & 0xFFF);
                                        }
                                    }
                                    ;
                                }
                                {
                                    Gfx *_g = (gGfxPtr)++;
                                    _g->w0 = 0xE4000000 | ((((s32)(x + g->w * gTextFont->scaleX + (gTextFont->scaleX < 1.0 ? 1.0f : 0.0f)) * 4) & 0xFFC) << 12) | (((s32)(y + g->h * gTextFont->scaleY + (gTextFont->scaleY < 1.0 ? 1.0f : 0.0f)) * 4) & 0xFFC);
                                    _g->w1 = (((x * 4) & 0xFFC) << 12) | ((y * 4) & 0xFFC);
                                    {
                                        Gfx *_g = (gGfxPtr)++;
                                        _g->w0 = 0xE1000000;
                                        _g->w1 = 0;
                                    }
                                    {
                                        Gfx *_g = (gGfxPtr)++;
                                        _g->w0 = 0xF1000000;
                                        _g->w1 = (((u32)((u32)(1024.0f / gTextFont->scaleX))) << 16) | (((u32)((u32)(1024.0f / gTextFont->scaleY))) & 0xFFFF);
                                    }
                                }
                                ;
                            }
                            gTextFont->x += (g->adv + gTextFont->kerning) * gTextFont->scaleX;
                        }
                    }
                }
next_char:
                idx++;
            } while (arg0[idx] != 0);
        }

        if (colorChanged != 0) {
            {
                Gfx *_g = (gGfxPtr)++;
                _g->w0 = 0xFA000000;
                _g->w1 = ((gTextFont->r) << 24) | ((gTextFont->g) << 16) | ((gTextFont->b) << 8) | (gTextFont->a);
            }
            ;
        }
    }
}
