typedef struct {
    u8 b[0x94];
} ItemA;

typedef struct {
    u8 b[0x44];
} ItemB;

extern u32 osGetCount(void);
extern void func_80052F60(void);
extern void func_80052F68(s32);
extern void func_80053108(s32);
extern f32 func_80053C84(void);
extern f32 func_80053C94(f32 *, f32, f32);
extern void func_80056FE4(ItemA *, f32);
extern void drawMapPathNodes(ItemB *, f32);
extern void drawHudBars(f32);
extern void func_8005A23C(f32);
extern void func_8005EF8C(f32);

extern s32 D_80083C14;
extern u8 D_80084C44;
extern f32 D_80084C48;
extern f32 D_80084C4C;
extern f32 D_800B4CE0;
extern s32 D_800B4CE4;
extern ItemA D_800B4CE8[];
extern ItemB D_800B4E10[];
extern s16 D_800C46D0;
extern s32 D_800E9910;

void func_80053898(void) {
    f32 fade = 1.0f;
    s32 i;

    D_800B4CE0 = (f64)((u64)osGetCount() * 64 / 3000) / 1000000.0;
    if (D_80083C14 != D_80084C44) {
        D_80084C44 = D_80083C14;
        if (D_80084C44) {
            D_80084C48 = func_80053C84();
            D_80084C4C = 0.0f;
        } else {
            D_80084C48 = 0.0f;
            D_80084C4C = func_80053C84();
        }
    }
    if (!D_80084C44) {
        if (D_80084C4C != 0.0f) {
            fade = func_80053C94(&D_80084C4C, 0.0f, 1.5f);
            if (fade == 1.0) {
                D_80084C4C = 0.0f;
            }
        }
        func_80052F60();
        for (i = 0; i < D_800B4CE4; i++) {
            if (D_800C46D0 != 0) {
                func_80052F68(i);
                func_80056FE4(&D_800B4CE8[i], fade);
                if (D_800E9910 == 2 || D_800E9910 == 3) {
                    func_80053108(i);
                    drawMapPathNodes(&D_800B4E10[i], fade * 0.25);
                }
            }
        }
        func_8005A23C(fade);
        drawHudBars(fade);
    } else {
        if (D_80084C48 != 0.0f) {
            fade = func_80053C94(&D_80084C48, 0.0f, 0.5f);
            if (fade == 1.0) {
                D_80084C48 = 0.0f;
            }
        }
        for (i = 0; i < D_800B4CE4; i++) {
            if (D_800C46D0 != 0) {
                func_80056FE4(&D_800B4CE8[i], 1.0 - fade);
                if (D_800E9910 == 2 || D_800E9910 == 3) {
                    drawMapPathNodes(&D_800B4E10[i], (1.0 - fade) * 0.2);
                }
            }
        }
        func_8005A23C(1.0 - fade);
        drawHudBars(1.0 - fade);
        func_8005EF8C(fade);
    }
}
