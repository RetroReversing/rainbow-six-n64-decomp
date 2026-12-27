#include "common_local_source_940597839348.h"

typedef struct {
    u8 b[0x20];
} Blk32;

typedef struct {
    u8 pad0[0xC];
    Blk32 data;
    u8 pad2C[0x90 - 0x2C];
} Slot;

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} OSPfsState;

extern u32 func_80062E30(u32, u32, u32, u32);
extern void func_8001EC70(void);
extern void signalRumbleThread(void);
extern s32 func_8001F100(u16, s32, s32, s32 *);
extern s32 func_8001F4D4(s32, s32, s32 *);
extern s32 func_8001F5E0(s32, s32, u32, s32 *);
extern s32 func_8001FAFC(s32 *, s32);
extern s32 osPfsFileState(void *, s32, OSPfsState *);
extern s32 osPfsDeleteFile(void *, u16, u32, char *, char *);

extern s32 D_8007E5C0;
extern u16 D_80087D90;
extern s32 D_80087D94;
extern u8 D_800BB20C;
extern Blk32 D_800BB210;
extern u8 D_800BDB18[];

s32 func_80060CA8(u32 arg0, u32 arg1, u32 arg2, u32 arg3) {
    OSPfsState state;
    s32 sp38;
    s32 slot;
    s32 fileNo;
    u32 size;
    s32 ret;

    size = func_80062E30(arg0, arg1, arg2, arg3);
    func_8001F100(D_80087D90, D_80087D94, D_8007E5C0, &sp38);
    if (func_8001FAFC(&slot, 1) != 0) {
        return 2;
    }
    if (slot == -1) {
        return 2;
    }
    if (arg0 != -1U && arg0 != slot) {
        return 2;
    }
    D_800BB20C = 1;
    D_800BB210 = *(Blk32 *)(D_800BDB18 + slot * 0x90);
    if (func_8001F4D4(slot, D_8007E5C0, &fileNo) == 0) {
        return 8;
    }
    ret = func_8001F5E0(slot, D_8007E5C0, size, &fileNo);
    if (ret != 0) {
        if (ret == 0x12E) {
            return 5;
        }
        return 4;
    }
    func_8001EC70();
    osPfsFileState(D_800BDB18 + slot * 0x90 - 0xC, fileNo, &state);
    osPfsDeleteFile(D_800BDB18 + slot * 0x90 - 0xC, state.company_code, state.game_code, state.game_name, state.ext_name);
    signalRumbleThread();
    return 0;
}
