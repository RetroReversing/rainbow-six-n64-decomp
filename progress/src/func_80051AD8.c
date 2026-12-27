typedef struct {
    s16 m0;
    u8 pad[0x66];
} Entry;
s32 func_80051810(s32);
extern s32 D_800B4AC0;
extern Entry gGameCfg[];

void func_80051AD8(void) {
    s32 idx;
    s32 flag;

    flag = 0;
    idx = D_800B4AC0;
    do {
        if (idx == 0) {
            idx = 4;
        }
        idx--;
        if (gGameCfg[idx].m0 > 0) {
            break;
        }
    } while (flag == 0);
    if (idx != D_800B4AC0) {
        func_80051810(idx);
    }
}
