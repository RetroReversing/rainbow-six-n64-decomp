typedef struct {
    u8 pad0[0x24];
    f32 f24;
    f32 f28;
    u8 f2C;
    u8 f2D;
} Obj;

extern void func_80005448(void);
extern void func_80005964(s32, f32, f32, f32, f32);
extern void func_80014F64(void *, s32);
extern f32 func_80053C94(f32 *, f32, f32);
extern void drawRectGradient(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);

extern u8 D_80085018[];
extern u8 D_80085047;
extern const s32 D_80089950;
extern const s32 D_8008EBE4;
extern const s32 D_8008EBE8;
extern const s32 D_8008EBEC;
extern const s32 D_8008EBF0;
extern f64 D_8008EBF8;
extern f64 D_8008EC00;
extern f64 D_8008EC08;

/* Draws a sliding HUD panel: opens or closes by progress along its timers, then draws the frame and tick marks at the given alpha. Returns 1 once it has fully opened. */ s32 drawSlidingPanel(Obj *panel, f32 alpha) {
    s32 opened;
    f32 progress;
    s32 leftX;
    s32 midX;
    s32 topY;
    s32 panelH;
    s32 tickY;

    if (panel->f28 != 0.0f) {
        progress = func_80053C94(&panel->f28, 0.0f, 0.35f);
        leftX = D_8008EBE4 * (1.0 - func_80053C94(&panel->f28, 0.0f, 0.15f));
        midX = D_8008EBE8 * (1.0 - func_80053C94(&panel->f28, 0.15f, 0.25f));
        if (progress == 1.0) {
            panel->f2D = 1;
        }
        opened = 0;
    } else {
        progress = func_80053C94(&panel->f24, 0.0f, 0.7f);
        leftX = D_8008EBE4 * func_80053C94(&panel->f24, 0.0f, 0.3f);
        midX = D_8008EBE8 * func_80053C94(&panel->f24, 0.3f, 0.5f);
        opened = (progress == 1.0) ? 1 : 0;
    }
    if (midX > 0 && progress < D_8008EC08) {
        topY = D_8008EBEC;
        panelH = D_8008EBF0 - topY;
        drawRectGradient(leftX, topY, midX - leftX, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        drawRectGradient(midX, topY, 0x3C, panelH, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
    }
    func_80005448();
    D_80085047 = (u8)(alpha * 255.0f);
    func_80014F64(D_80085018, 1);
    func_80005964(D_80089950 + 2, leftX, D_8008EBEC, 1.0f, 1.0f);
    for (tickY = D_8008EBEC; tickY < D_8008EBF0; tickY += 0xC) {
        func_80005964(D_80089950 + 1, leftX, tickY, 1.0f, 1.0f);
    }
    func_80005964(D_80089950 + 3, leftX, D_8008EBF0, 1.0f, 1.0f);
    return opened;
}
