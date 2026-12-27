#include "common_local_source_940597838276.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    u8 flags;
    char pad1[5];
    s16 unk6;
} Tex;

typedef struct {
    char pad0[4];
    Tex *tex;
} Obj;

void func_8001C334(void);
extern Obj *D_8007E470;
extern Gfx *D_800EACAC;

#define PKT(a, b) { Gfx *_g = D_800EACAC++; _g->w0 = (a); _g->w1 = (b); }

void func_8001C1CC(Obj *arg0) {
    Tex *tex = arg0->tex;
    D_8007E470 = arg0;
    func_8001C334();
    if ((tex->flags & 0xF0) == 0) {
        PKT(0xE3001001, 0x8000);
        switch (tex->flags & 0xF) {
            case 4:
                PKT(0xFD100000, (u32)((u8 *)tex + tex->unk6));
                PKT(0xE8000000, 0);
                PKT(0xF5000100, 0x07000000);
                PKT(0xE6000000, 0);
                PKT(0xF0000000, 0x0703C000);
                PKT(0xE7000000, 0);
                break;
            case 8:
                PKT(0xFD100000, (u32)((u8 *)tex + tex->unk6));
                PKT(0xE8000000, 0);
                PKT(0xF5000100, 0x07000000);
                PKT(0xE6000000, 0);
                PKT(0xF0000000, 0x073FC000);
                PKT(0xE7000000, 0);
                break;
        }
    } else {
        PKT(0xE3001001, 0);
    }
}
