#include "common_local_source_940597838065.h"

typedef struct {
    u8 pad0[0x8];
    u16 button;
} Cont;

typedef struct {
    u8 pad0[0x32A80];
    s32 m32A80;
} State8F;

typedef struct {
    u8 pad0[0x3028];
    s32 arr[16];
    u8 pad3068[0x9C];
    Cont *m3104;
    Cont *m3108;
} StateE2;

void func_80011FC8(void);
void func_80012480(void);
void func_80012684(void);
void func_800127B8(void);
void func_800127D8(void);
void func_800127F8(void);
void func_80012890(void);
void func_800128C0(void);
void func_8001C1CC(s32);
void func_8001C808(f32, f32);
void func_8001E24C(s32);

extern s32 D_8007C700;
extern s32 D_8007C708;
extern s32 D_8007E300;
extern s32 D_8007E5B4;
extern s32 D_8007E6A0;
extern s32 D_80083F38;
extern State8F gRenderState;
extern StateE2 D_800E2FB0;

void func_80011E18(void) {
    s32 i;

    if ((D_8007E6A0 != 0) && (gRenderState.m32A80 == D_8007E300) && (D_80083F38 != 0)) {
        if (D_800E2FB0.m3104->button & 0x2000) {
            D_8007C708 ^= 1;
        }
        if (D_800E2FB0.m3108->button & 0x2000) {
            func_8001E24C(1);
            D_8007C700++;
            D_800E2FB0.m3108->button &= ~0x2000;
            if (D_8007C700 >= 2) {
                D_8007C700 = 0;
            }
            for (i = 15; i >= 0; i--) {
                D_800E2FB0.arr[i] = 0;
            }
        }
        func_8001C1CC(D_8007E5B4);
        func_8001C808(1.0f, 1.0f);
        switch (D_8007C700) {
        case 0:
            break;
        case 1:
            func_80011FC8();
            break;
        case 2:
            func_80012684();
            break;
        case 3:
            func_80012480();
            break;
        case 4:
            func_800128C0();
            break;
        case 5:
            func_800127F8();
            break;
        case 6:
            func_80012890();
            break;
        case 7:
            func_800127B8();
            break;
        case 8:
            func_800127D8();
            break;
        }
    }
}
