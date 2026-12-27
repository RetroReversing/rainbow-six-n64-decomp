#include "common_local_source_940597838068.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

void func_8001C6C8(f32, f32);
void func_8001C884(char *);
s32 sprintf(char *, const char *, ...);

extern s32 D_8007C708;
extern char D_800878A0[];
extern char D_800878B4[];
extern char D_800878C8[];
extern s32 D_800BDDA0[];
typedef struct { u8 pad[0x32A80]; Vec3f *pos; } Big;
extern Big gRenderState;
extern s32 D_800C4908[];
extern u8 D_800CC968[];
extern s32 D_800E5FD8[];

void func_80012684(void) {
    char buf[0x80];
    s32 i;

    func_8001C6C8(32.0f, 32.0f);
    for (i = 0; i < 16; i++) {
        if (D_800CC968[i] != 0) {
            sprintf(buf, D_800878A0, D_800BDDA0[i], D_800C4908[i], D_800E5FD8[i]);
            func_8001C884(buf);
        }
    }
    sprintf(buf, D_800878B4, D_8007C708);
    func_8001C884(buf);
    sprintf(buf, D_800878C8, gRenderState.pos->x, gRenderState.pos->y, gRenderState.pos->z);
    func_8001C884(buf);
}
