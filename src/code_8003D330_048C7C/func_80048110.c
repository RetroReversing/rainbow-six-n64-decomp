#include "common.h"

s32 func_80041214();
void func_800425E8();
s32 func_80042ED0();
s32 func_80043480();
s32 func_80043700();
void *func_80043890();
s32 func_80043A30();
s32 func_80043E5C();
s32 func_8004413C();
void *func_800459C4();
extern s32 D_80084AB0;
extern u8 *D_80084B34;
extern s32 D_80084B38;
extern s32 func_8004232C;
extern s32 func_8004827C;
extern s32 func_80048284;

s16 *func_80048110(s32 arg0, s32 arg1) {
    u8 *obj;
    s16 *buf;
    s32 i;
    s32 e;
    void *node;
    s32 pad[2];

    obj = func_800459C4(0x44, &func_8004232C);
    *(s32 *)(obj + 0) = (s32)&func_8004827C;
    *(s32 *)(obj + 4) = (s32)&func_80048284;
    *(s32 *)(obj + 0xC) = func_80041214();
    *(s32 *)(obj + 0x10) = 0;
    *(s32 *)(obj + 0x14) = 0;
    *(s16 *)(obj + 0x18) = 0;
    func_800425E8(obj, 0);
    buf = func_800459C4(4, 0);
    *(s16 **)(obj + 8) = buf;
    buf[0] = 0;
    (*(s16 **)(obj + 8))[1] = 0;
    *(s16 *)(obj + 0x24) = arg0;
    *(s32 *)(obj + 0x28) = func_80043E5C(0, 0);
    i = 0;
    if (arg0 > 0) {
        do {
            *(u8 *)(obj + i + 0x34) = *D_80084B34;
            node = func_80043890(&D_80084B38);
            *(s32 *)((u8 *)node + 0x28) = 0;
            func_80043A30(node, func_80042ED0(&D_80084B38, &D_80084AB0, arg1, 1));
            i++;
            func_8004413C(*(s32 *)(obj + 0x28), node);
        } while (i < arg0);
    }
    e = func_80043480(0, 0, 0);
    *(s32 *)(obj + 0x2C) = e;
    *(s32 *)(obj + 0x30) = func_80043700(*(s32 *)(obj + 0x28), e, 1);
    return (s16 *)obj;
}
