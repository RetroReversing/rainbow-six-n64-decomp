#include "common.h"

void func_8001C6C8(f32, f32);
s32 func_8000CB5C(s32, s32);
s32 func_8001C884(char *);
s32 sprintf(char *, char *, s32);
extern s32 D_8007C664;
extern char D_8008757C[];
extern s32 D_800895A4;
extern char D_800E2FB0[];

void func_8000D858(void) {
    char sp10[0x80];
    s32 var_v0;

    if (((u16 *) (*(char **) (D_800E2FB0 + 0x3100)))[4] & 0x100) {
        D_8007C664 += 1;
    }
    if (((u16 *) (*(char **) (D_800E2FB0 + 0x3100)))[4] & 0x200) {
        D_8007C664 -= 1;
    }
    if (D_8007C664 < 0) {
        D_8007C664 = 0;
    }
    var_v0 = D_8007C664 < 0x18;
    if (var_v0 == 0) {
        D_8007C664 = 0x17;
    }
    if (((u16 *) (*(char **) (D_800E2FB0 + 0x3100)))[4] & 0x8000) {
        func_8000CB5C(D_800895A4 + ((D_8007C664 & 0x1FFF) << 8), 0x80);
    }
    func_8001C6C8(48.0f, 32.0f);
    sprintf(sp10, D_8008757C, D_8007C664);
    func_8001C884(sp10);
}
