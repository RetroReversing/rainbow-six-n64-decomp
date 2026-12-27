#include "common_local_source_940597838067.h"

typedef struct {
    u8 pad0[2];
    s16 id;
} Sub;

typedef struct {
    u8 pad0[0x18];
    Sub *sub;
} Obj;

typedef struct {
    u8 pad0[0x4];
    s32 id;
} Game;

typedef struct {
    u8 pad0[0x3C];
    f32 y;
} Font;

typedef struct {
    u8 pad0[0x8];
    u16 button;
} Pad;

void func_8001C6C8(f32, f32);
void func_8001C884(char *);
void func_80024B80(void);
s32 sprintf(char *, const char *, ...);

extern s32 D_8007C704;
extern Font *D_8007E304;
extern s32 D_8007E5B4;
extern Game *D_8007E6A0;
extern char D_80087828[];
extern char D_80087834[];
extern char D_80087840[];
extern char D_8008784C[];
extern char D_8008785C[];
extern char D_80087874[];
extern char D_80087884[];
extern s32 D_800BFB60;
extern s32 D_800C1BE8;
extern Obj *D_800C20B0;
extern s32 D_800C4908;
extern s32 D_800CC9D0;
extern Pad *D_800E60B8;
extern f32 D_800E61F8;

void func_80012480(void) {
    char buf[0x100];
    s32 fps;

    if (D_8007E5B4 != 0 && D_800C4908 != 0) {
        func_8001C6C8(64.0f, D_8007E304->y + 32.0);
        if (D_800C20B0 != NULL && D_800C20B0->sub != NULL) {
            sprintf(buf, D_80087828, D_8007E6A0->id, D_800C20B0->sub->id);
            func_8001C884(buf);
        }
        fps = 999999 / D_800C4908;
        if (fps < 30) {
            sprintf(buf, D_80087834, fps, D_800E61F8);
        } else {
            sprintf(buf, D_80087840, fps, D_800E61F8);
        }
        func_8001C884(buf);
        sprintf(buf, D_8008784C, D_800C1BE8);
        func_8001C884(buf);
        sprintf(buf, D_8008785C, D_800CC9D0 / 1024, D_800BFB60 / 1024);
        func_8001C884(buf);
        if (D_8007C704) {
            sprintf(buf, D_80087874);
        } else {
            sprintf(buf, D_80087884);
        }
        func_8001C884(buf);
        if (D_800E60B8->button & 0x200) {
            D_8007C704 ^= 1;
        }
        func_80024B80();
    }
}
