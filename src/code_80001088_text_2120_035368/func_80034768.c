#include "common_local_source_940597838679.h"

typedef struct {
    u8 pad0[0x2C4];
    s32 action;
    u8 pad2C8[0x438];
    f32 m700;
    u8 pad704[0x220];
    f32 timer;
    u8 pad928[0x14];
    s32 m93C;
} Actor;

typedef struct {
    u8 data[0x100];
} Sound;

void func_80004E3C(Actor *, s32);
void func_8000CB5C(Sound *, s32);
s32 func_8001983C(s32);
s32 func_8002FF08(Actor *);
void func_800305C4(Actor *, f32, f32);
void func_800345D0(Actor *);
void func_80036A68(Actor *);
void func_80036BFC(Actor *, s32);
s32 func_8003A890(Actor *, s32);
s32 func_8003AB4C(Actor *);
s32 func_8003AD04(Actor *);
s32 func_8003B004(Actor *);
s32 func_8003BDEC(Actor *);
void func_8003C4C8(Actor *);
s32 func_8003D7D4(Actor *);
void func_8003DB80(Actor *, s32);

extern Sound *D_800895D0;
extern f32 D_800E61F8;

s32 func_80034768(Actor *arg0, s32 arg1, s32 arg2) {
    switch (arg0->action) {
    case 12:
        func_8003DB80(arg0, arg1);
        break;
    case 2:
        func_8003C4C8(arg0);
        break;
    case 1:
        if (func_8003BDEC(arg0) != 0) {
            arg0->action = 0;
        }
        return 1;
    case 3:
        if (func_8003AD04(arg0) != 0) {
            arg0->action = 0;
        }
        return 1;
    case 4:
    case 5:
    case 6:
        if (func_8003B004(arg0) != 0) {
            arg0->action = 0;
        }
        return 1;
    case 7:
        if (func_8003AB4C(arg0) != 0) {
            arg0->action = 0;
            return 0;
        }
        return 0;
    case 14:
        func_800345D0(arg0);
        return 0;
    case 0:
        return 0;
    case 8:
        if (func_8003D7D4(arg0) != 0) {
            arg0->action = 0;
            return 0;
        }
        return 0;
    case 9:
        func_800305C4(arg0, arg0->m700, 180.0f);
        arg0->timer += D_800E61F8;
        if (!(arg0->timer < 60.0f)) {
            func_80036A68(arg0);
            arg0->action = 0;
        }
        break;
    case 10:
        {
            s32 r = func_8003A890(arg0, arg2);
            if (r == 1) {
                arg0->action = 0;
            } else if (r == -1) {
                return 1;
            }
            return 0;
        }
    case 11:
        if (func_8002FF08(arg0) != 0) {
            arg0->action = 0;
        }
        return 1;
    case 13:
        if (func_8002FF08(arg0) != 0) {
            func_80004E3C(arg0, arg0->m93C);
            func_80036BFC(arg0, 0);
            func_8000CB5C(&D_800895D0[func_8001983C(2) & 0x1FFF], 0x80);
        }
        break;
    }
    return 1;
}
