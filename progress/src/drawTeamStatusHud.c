/* its saved C fitted to the target by autopilot */
typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 pad0[0xE];
    u8 w;
    u8 h;
} TexHdr;

typedef struct {
  u8 pad_0[0xF];
  u8 h1;
  u8 pad_10[0x7];
  u8 h2;
  u8 pad_18[0x7];
  u8 h3;
  u8 pad_20[0x6];
  u8 x;
  u8 h4;
} TexInfo2;

typedef struct {
    u8 pad0[0x2D0];
    u32 f2D0;
    u8 pad2D4[0x49C];
    u32 f770;
} MissionObj;

typedef struct {
    MissionObj *obj;
    u8 pad4[0xCC];
} SlotD0;

typedef struct {
    s16 count;
    s16 members[51];
} Team;

typedef struct {
    s16 unk0;
    u8 pad2[0xC];
} OpEntry;

void func_80005448(void);
void func_80005D44(s32, f32, f32, f32, f32, u8 *);
void func_800061F0(s32, s32, f32, f32, f32, f32, u8, u8 *);
void func_80014F64(u8 *, s32);
void *func_80021F50(s32);
void func_80059370(s32, s32, s32, s32, s32, u8 *, s32, f32);
s32 func_80062590(s32);

extern u8 D_80084FB0[];
extern u8 D_80084FF0[];
extern u8 D_80084FF4[][4];
extern u8 D_80085004[][4];
extern s32 D_8008993C;
extern s32 D_80089948;
extern s32 D_8008A14C;
extern s32 D_8008A150;
extern s32 D_8008A1B8;
extern s32 D_8008A1BC;
extern s32 D_8008A1C0;
extern s32 D_8008A1C4;
extern s32 D_8008A1DC;
extern s32 D_8008A1E0;
extern s32 D_8008A1E4;
extern OpEntry D_800C1C5A[];
extern Team gGameCfg[4];
typedef struct { u8 pad0[0x3D3A8]; f32 x0; f32 y0; u8 pad4[4]; f32 x1; f32 y1; } View8F;
extern View8F gRenderState;
extern SlotD0 D_800E93F0[];
extern Gfx *gGfxPtr;

/* Draws the team status panel in the bottom-right corner: a header, then one row per team with its mission-objective icon and the names of its members. */ void drawTeamStatusHud(f32 arg0) {
    Gfx *dl;
    s32 tex1Id;
    s32 tex2Id;
    void *texData;
    s32 w;
    s32 h;
    s32 x;
    s32 y;
    s32 i;
    s32 j;
    s32 textY;
    s32 fontTexId;
    s32 iconId;
    MissionObj *obj;

    dl = gGfxPtr++;
    dl->w0 = 0xED000000 | (((s32)(gRenderState.x0 * 4.0f) & 0xFFF) << 12) | ((s32)(gRenderState.y0 * 4.0f) & 0xFFF);
    dl->w1 = (((s32)(gRenderState.x1 * 4.0f) & 0xFFF) << 12) | ((s32)(gRenderState.y1 * 4.0f) & 0xFFF);
    tex1Id = D_8008993C;
    texData = func_80021F50(tex1Id);
    w = ((TexHdr *)texData)->w;
    h = ((TexHdr *)texData)->h;
    tex2Id = D_80089948;
    texData = func_80021F50(tex2Id);
    { s32 tw = ((TexInfo2 *)texData)->x; s32 th = ((TexInfo2 *)texData)->h1 + ((TexInfo2 *)texData)->h2 + ((TexInfo2 *)texData)->h3 + ((TexInfo2 *)texData)->h4;
    x = (s32)((gRenderState.x1 - (f32)tw) + 4.0f);
    y = (s32)((gRenderState.y1 - (f32)th) + 3.0f); }
    func_80005448();
    func_80014F64(D_80084FB0, 1);
    func_800061F0(tex2Id, tex2Id + 3, x, y, 1.0f, 1.0f, 0, D_80084FF0);
    x = (s32)(gRenderState.x1 - 105.0f);
    y = (s32)(gRenderState.y1 - 72.0f);
    fontTexId = tex1Id;
    for (i = 0; i < 4; i++) {
        if (gGameCfg[i].count != 0) {
            obj = D_800E93F0[i + 2].obj;
            switch (obj->f2D0) {
                case 0:
                    switch (obj->f770) {
                        case 0:
                            iconId = func_80062590(D_8008A150);
                            break;
                        case 1:
                            iconId = func_80062590(D_8008A14C);
                            break;
                        case 2:
                            iconId = func_80062590(D_8008A1E4);
                            break;
                        case 3:
                            iconId = func_80062590(D_8008A1E0);
                            break;
                        case 4:
                            iconId = func_80062590(D_8008A1DC);
                            break;
                        default:
                            iconId = 0;
                            break;
                    }
                    break;
                case 1:
                    iconId = func_80062590(D_8008A1C4);
                    break;
                case 2:
                    iconId = func_80062590(D_8008A1C0);
                    break;
                case 3:
                    iconId = func_80062590(D_8008A1BC);
                    break;
                case 4:
                    iconId = func_80062590(D_8008A1B8);
                    break;
                default:
                    iconId = 0;
                    break;
            }
            func_80059370(x, y, w, h, iconId, D_80084FF4[i], 0, arg0);
            textY = y + 5;
            func_80005448();
            func_80014F64(D_80084FB0, 1);
            {
                s32 tx = x + 0x48;
                for (j = 0; j < gGameCfg[i].count; j++) {
                    {
                        u8 (*tbl)[4] = D_80085004;
                        s32 idx = gGameCfg[i].members[j];
                        func_80005D44(fontTexId + 1, (f32)tx, (f32)textY, 1.0f, 1.0f, tbl[D_800C1C5A[idx].unk0]);
                    }
                    textY += 5;
                }
            }
            y += 2 + h;
        }
    }
}




