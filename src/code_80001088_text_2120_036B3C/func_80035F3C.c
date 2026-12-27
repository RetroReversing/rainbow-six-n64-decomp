#include "common_local_source_940597838689.h"

typedef struct {
    u8 pad0[0x8C];
    s32 f8C;
} Sub;

typedef struct {
    u8 pad0[0x748];
    s32 team;
    s32 f74C;
    u8 pad750[0x8];
    s32 f758;
    u8 pad75C[0x4];
    s32 slot;
    s32 f764;
    u8 pad768[0x14];
    s32 hp;
    u8 pad780[0x1A0];
    void *killer;
} Obj;

typedef struct {
    u8 pad0[2];
    s16 state;
    u8 pad4[10];
} SlotEntry;

typedef struct {
    u8 pad0[0x32628];
    SlotEntry slots[1];
    u8 pad32636[0x446];
    Sub *subs[1];
} GameData;

void func_8000DB38(Obj *);
void func_8000DB64(Obj *);
void func_8000DBB8(Obj *);
void func_8000DBE8(Obj *);
void func_8000DC0C(Obj *);
void func_8000DC54(Obj *);
f32 func_8000EEF0(Obj *, Obj *);
s32 func_8001989C(s32, s32);
void func_8002F41C(Obj *, s32, s32, s32);
void func_800361CC(Obj *, Obj *, s32, u32);
void func_80036494(Obj *, s32, u32);

extern GameData gRenderState;

void func_80035F3C(Obj *arg0, Obj *arg1, s32 arg2, u32 arg3, f32 arg4) {
    s32 dmg;
    s32 kill;
    f32 dist;
    if (arg0->f74C == 1 || arg0->f74C == 2) {
        return;
    }
    if (!(arg0->f758 & 1)) {
        return;
    }
    if (arg0->f764 != 0) {
        gRenderState.subs[arg0->f764]->f8C = 3;
        func_8002F41C(arg0, 0x40, 5, 0);
    }
    kill = 0;
    if (arg1 != NULL) {
        dist = func_8000EEF0(arg0, arg1);
    } else {
        dist = 0.0f;
    }
    switch (arg3) {
    case 3:
    case 4:
        dmg = 100;
        kill = 1;
        break;
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
        dmg = func_8001989C(10, 20);
        break;
    case 0:
    case 1:
    case 2:
    case 19:
        dmg = func_8001989C(5, 15);
        if (arg4 < dist) {
            kill = 1;
        }
        break;
    }
    arg0->hp -= dmg;
    if (arg0->hp < 0) {
        arg0->hp = 0;
    }
    if (arg0->slot != -1) {
        if (arg0->hp == 0) {
            gRenderState.slots[arg0->slot].state = 2;
        } else {
            gRenderState.slots[arg0->slot].state = 1;
        }
    }
    if (kill == 1 || arg0->hp == 0) {
        arg0->killer = arg1;
        func_80036494(arg0, arg2, arg3);
        switch (arg0->team) {
        case 0:
            if (arg1 != NULL) {
                func_8000DB38(arg1);
            }
            break;
        case 1:
            if (arg1 != NULL) {
                func_8000DBE8(arg1);
            }
            break;
        default:
            func_8000DB64(arg0);
            func_8000DBB8(arg0);
            break;
        }
    } else {
        func_800361CC(arg0, arg1, arg2, arg3);
        if (arg1 != NULL && (arg0->f758 & 1)) {
            if (arg1->team >= 2 && arg0->team != 0) {
                func_8000DC0C(arg1);
            }
            if (arg1->team == 0 && arg0->team != 0) {
                func_8000DC54(arg1);
            }
        }
    }
}
