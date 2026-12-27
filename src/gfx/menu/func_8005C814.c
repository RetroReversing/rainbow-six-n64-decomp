#include "common_local_source_940597839317.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 x;
    s16 y;
    u8 f04;
    u8 f05;
    u8 pad06[0x1E];
    f32 f24;
    f32 f28;
    u8 f2C;
    u8 f2D;
} Obj;

typedef struct {
    s16 id;
    u8 pad02[0xC];
} OpRec;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} StatRec;

typedef struct {
    u8 pad0[0x32628];
    OpRec ops[0x30];
    u8 pad328C8[0x18];
    s16 missionIdx;
    u8 pad328E2[8];
    s16 numOps;
    s16 opIds[0xB2];
    s32 param32A50;
    u8 pad32A54[0x2684];
    StatRec stats[0x200];
    u8 pad368D8[0x6AD0];
    f32 scX0;
    f32 scY0;
    u8 pad3D3B0[4];
    f32 scX1;
    f32 scY1;
} Global8F;

typedef struct {
    u8 pad0[0x6960];
    s32 state;
    u8 pad6964[0x1398];
    Gfx *gfx;
} GlobalE2;

extern s32 gCurrentSoundClip;
extern s32 gHudFont;
extern s32 gPasswordFont;
extern u8 gLabelColorR;
extern u8 gLabelColorG;
extern u8 gLabelColorB;
extern s32 gPulsePhase;
extern const char **D_800859C4[];
extern s32 D_800895BC;
extern s32 D_8008995C;
extern s32 D_8008A010;
extern s32 D_8008A100;
extern s32 D_8008A238;
extern s32 D_8008A23C;
extern s32 D_8008A240;
extern s32 D_8008A244;
extern s32 D_8008A248;
extern s32 D_8008A24C;
extern s32 D_8008A250;
extern s32 D_8008A254;
extern s32 D_8008A258;
extern s32 D_8008A25C;
extern s32 D_8008A260;
extern s32 D_8008A264;
extern s32 D_8008A268;
extern s32 D_8008A284;
extern s32 D_8008A288;
extern s32 D_8008A290;
extern s32 D_8008A294;
extern s32 D_8008A298;
extern s32 D_8008A29C;
extern s32 D_8008A2A0;
extern s32 D_8008A2A4;
extern s32 D_8008A2A8;
extern s32 D_8008A2B0;
extern s32 D_8008A2B4;
extern const s32 gPanelLeftX;
extern const s32 gPanelMidX;
extern const s32 gPanelTopY;
extern const s32 gPanelBottomY;
extern char D_8008EC10[];
extern char D_8008EC18[];
extern char D_8008EC20[];
typedef struct { f32 x0; f32 y0; u32 pad; f32 x1; f32 y1; } Sc;
extern Global8F gRenderState;
extern Sc gMenuRect;
extern GlobalE2 gWorld;
extern Gfx *gGfxPtr;

extern void playSoundClip(s32, s32);
extern void setFont(s32);
extern void setTextStateAndScissor(void);
extern void setTextPos(f32, f32);
extern void setTextAlpha(u8);
extern void setTextColor(u8, u8, u8);
extern void setTextScale(f32, f32);
extern void drawText(const char *);
extern s32 pollLevelState(s32);
extern void setDoneActionFlags(s32);
extern s32 getDoneActionFlagsLow(void);
extern s32 getDoneActionHiFlags(void);
extern f32 getAnimClock(void);
extern f32 getAnimRampFraction(f32 *, f32, f32);
extern void drawRectHorizontalGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void drawTableTexture(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void drawButtonRow(s32, s32, s32, s32, f32);
extern u8 drawSlidingPanel(Obj *, f32);
extern void buildPasswordFromSave(char *);
extern const char *getTextById(s32);
extern s32 sprintf(char *, const char *, ...);

#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) \
    { \
        Gfx *_g = (pkt)++; \
        _g->w0 = 0xED000000U | (((mode) & 3) << 24) | (((s32)((f32)(ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(uly) * 4.0f) & 0xFFF); \
        _g->w1 = (((s32)((f32)(lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(lry) * 4.0f) & 0xFFF); \
    }

/* Draws the debrief panel: mission briefing art or the done-action results and per-op stats table, plus the password line when the save allows one. */ void drawDebriefPanel(Obj *arg0, f32 arg1) {
    Obj *obj;
    char sp30[0x20];
    char sp50[0x100];
    u8 flag157;
    u8 isMission;
    u8 showBody;
    s32 x;
    s32 y;
    s32 iy;
    s32 h;
    s32 i;
    s32 id;
    s32 alpha;
    s32 img;
    f32 t;
    f32 t2;
    f32 pct;
    f32 pulse;
    f32 fy;

    obj = arg0;
    flag157 = 0;
    gPulsePhase = (gPulsePhase + 8) % 256;
    isMission = (((u32)~pollLevelState(1)) >> 31) & -(gRenderState.missionIdx != 12);

    if (obj->f04 != 0 && obj->f28 == 0.0f) {
        setDoneActionFlags(0x01000000);
        obj->f28 = getAnimClock();
        obj->f2D = 1;
    }
    if (obj->f05 != 0 && obj->f28 == 0.0f) {
        obj->f28 = getAnimClock();
        obj->f2D = 1;
    }

    showBody = 0;
    if (!isMission) {
        if (drawSlidingPanel(arg0, arg1) != 0) {
            showBody = 1;
            drawRectHorizontalGradient(gPanelLeftX, gPanelTopY, gPanelMidX - gPanelLeftX, gPanelBottomY - gPanelTopY, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
            drawRectHorizontalGradient(gPanelMidX, gPanelTopY, 0x3C, gPanelBottomY - gPanelTopY, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        }
    } else {
        if (getAnimRampFraction(&obj->f24, 0.0f, 2.0f) == 1.0) {
            img = D_800895BC + ((((s16)gRenderState.missionIdx % 2) & 0x1FFF) << 8);
            if (img != gCurrentSoundClip) {
                playSoundClip(img, gRenderState.param32A50);
            }
            t = getAnimRampFraction(&obj->f24, 2.0f, 4.0f);
            drawTableTexture(D_8008A010 + (((u16)gRenderState.missionIdx & 0x1FFF) << 8), 0, 8, 8, 0x1F0, 0xE0, 0xFF, 0xFF, 0xFF, (s32)(t * 255.0f));
            t2 = getAnimRampFraction(&obj->f24, 6.5f, 7.5f);
            if (t2 > 0.0f) {
                showBody = 1;
                arg1 *= t2;
                pulse = arg1 * 192.0f;
                alpha = (s32)pulse;
                drawRectHorizontalGradient(gPanelLeftX - 0x3C, gPanelTopY, 0x3C, gPanelBottomY - gPanelTopY, 5, 8, 0x1F, 0, 5, 8, 0x1F, alpha);
                drawRectHorizontalGradient(gPanelLeftX, gPanelTopY, gPanelMidX - gPanelLeftX, gPanelBottomY - gPanelTopY, 5, 8, 0x1F, alpha, 5, 8, 0x1F, alpha);
                drawRectHorizontalGradient(gPanelMidX, gPanelTopY, 0x3C, gPanelBottomY - gPanelTopY, 5, 8, 0x1F, alpha, 5, 8, 0x1F, 0);
            }
        }
    }

    if (showBody != 0) {
        setFont(gHudFont);
        if (!isMission) {
            setTextColor(gLabelColorR, gLabelColorG, gLabelColorB);
        } else {
            setTextColor(0xFF, 0xFF, 0xFF);
        }
        setTextAlpha((u8)(arg1 * 192.0f));
        setTextStateAndScissor();

        if (isMission && gRenderState.missionIdx == 0xB && (u32)(gWorld.state - 2) < 2U) {
            x = obj->x + 10;
            y = obj->y + 10;
            t2 = getAnimRampFraction(&obj->f24, 6.5f, 7.5f);
            drawTableTexture(D_8008995C, 0, x, y, 0x50, 0x28, 0xFF, 0xFF, 0xFF, (s32)(t2 * 255.0f));
            drawButtonRow(0xC3, 0, 0, D_8008A268, arg1 * t2);
            y = gPanelBottomY;
            t = getAnimRampFraction(&obj->f24, 6.5f, 20.0f);
            h = y - 0x46;
            setTextPos((f32)x, (f32)y - t * (f32)(h - gPanelTopY));
            gDPSetScissor(gGfxPtr, 0, gMenuRect.x0, gPanelTopY, gMenuRect.x1, gPanelBottomY - 0x1E);
            drawText(getTextById(D_8008A284));
            gDPSetScissor(gGfxPtr, 0, gMenuRect.x0, gMenuRect.y0, gMenuRect.x1, gMenuRect.y1);
            return;
        }

        x = obj->x + 0x46;
        iy = obj->y;
        y = iy + 0x14;
        if (!isMission) {
            s32 flags = getDoneActionHiFlags();
            setTextPos((f32)x, (f32)y);
            drawText(getTextById(D_8008A260));
            setTextPos((f32)x, (f32)(iy + 0x24));
            if (flags & 0x20000) {
                drawText(getTextById(D_8008A2A4));
            } else if (flags & 0x40000) {
                drawText(getTextById(D_8008A2A0));
            } else if (flags & 0x80000) {
                drawText(getTextById(D_8008A29C));
            } else if (flags & 0x100000) {
                drawText(getTextById(D_8008A298));
            } else if (flags & 0x200000) {
                drawText(getTextById(D_8008A294));
            } else if (flags & 0x400000) {
                drawText(getTextById(D_8008A290));
            } else if (flags & 0x800000) {
                drawText(getTextById(D_8008A2A8));
            }
        } else {
            s32 flags = getDoneActionFlagsLow();
            setTextPos((f32)x, (f32)y);
            drawText(getTextById(D_8008A264));
            setTextPos((f32)x, (f32)(iy + 0x24));
            if (flags & 0x1) {
                drawText(getTextById(D_8008A248));
            } else if (flags & 0x2) {
                drawText(getTextById(D_8008A244));
            } else if (flags & 0x4) {
                drawText(getTextById(D_8008A240));
            } else if (flags & 0x8) {
                drawText(getTextById(D_8008A23C));
            } else if (flags & 0x10) {
                drawText(getTextById(D_8008A238));
            } else if (flags & 0x20) {
                drawText(getTextById(D_8008A2B4));
            } else if (flags & 0x40) {
                drawText(getTextById(D_8008A2B0));
            }
            if ((u32)(gWorld.state - 2) < 2U) {
                gRenderState.missionIdx++;
                buildPasswordFromSave(sp30);
                flag157 = 1;
                gRenderState.missionIdx--;
            }
        }

        y += 0x28;
        fy = (f32)y;
        sprintf(sp50, D_8008EC10, getTextById(D_8008A258));
        setTextPos((f32)(x + 0x4B), fy);
        drawText(sp50);
        y += 0x14;

        sprintf(sp50, D_8008EC10, getTextById(D_8008A254));
        setTextPos((f32)(x + 0x87), fy);
        drawText(sp50);

        sprintf(sp50, D_8008EC10, getTextById(D_8008A250));
        setTextPos((f32)(x + 0xC3), fy);
        drawText(sp50);

        sprintf(sp50, D_8008EC10, getTextById(D_8008A24C));
        setTextPos((f32)(x + 0x104), fy);
        drawText(sp50);

        for (i = 0; i < gRenderState.numOps; i++) {
            id = gRenderState.opIds[i];
            if (gRenderState.ops[id].id != -1) {
                if (gRenderState.stats[id].b > 0) {
                    pct = (f32)(gRenderState.stats[id].c * 100) / (f32)gRenderState.stats[id].b;
                } else {
                    pct = 0.0f;
                }
                sprintf(sp50, D_8008EC10, getTextById((s32)(*D_800859C4[id])));
                setTextPos((f32)(x + 0x19), (f32)y);
                drawText(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].a);
                setTextPos((f32)(x + 0x4B), (f32)y);
                drawText(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].b);
                setTextPos((f32)(x + 0x87), (f32)y);
                drawText(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].c);
                setTextPos((f32)(x + 0xC3), (f32)y);
                drawText(sp50);
                sprintf(sp50, D_8008EC20, (f64)pct);
                setTextPos((f32)(x + 0x104), (f32)y);
                drawText(sp50);
                y += 0x10;
            }
        }

        if (flag157 != 0) {
            pulse = (f32)((gPulsePhase >= 0x80) ? (0x17F - gPulsePhase) : (gPulsePhase + 0x80));
            y += 0xA;
            setTextPos((f32)(x - 0x14), (f32)y);
            drawText(getTextById(D_8008A25C));
            setFont(gPasswordFont);
            setTextScale(1.5f, 1.0f);
            setTextColor(0xFF, 0xFF, 0xFF);
            setTextAlpha((u8)(pulse * arg1));
            setTextStateAndScissor();
            setTextPos((f32)(x + 0x4B), (f32)y);
            drawText(sp30);
            setTextScale(1.0f, 1.0f);
            drawButtonRow(0xC3, 0, 0, D_8008A288, arg1);
        } else {
            drawButtonRow(0xC3, 0, D_8008A100, D_8008A268, arg1);
        }
    }
}
