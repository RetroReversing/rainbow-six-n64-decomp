#include "common_local_source_940597839372.h"

typedef struct {
    u8 pad0[0x178];
    struct {
        s32 unk0;
        s32 unk4;
        u8 pad8[0x60];
    } slots[4];
} State;

typedef struct {
    u8 data[0x2CC];
} SaveData;

typedef struct {
    u32 pad0[2];
    s32 a[4];
    s32 b[4];
} HashCtx;

u32 func_80062E30(State *);
void func_80063750(HashCtx *);
void func_8006375C(HashCtx *, State *, u32);
u8 func_800637DC(void *, HashCtx *);
void func_80062A78(State *, State *);

s32 func_80062C70(State *arg0, State *arg1) {
    HashCtx ctx;
    u32 size;
    void *end;
    s32 i;

    size = func_80062E30(arg0);
    end = (u8 *)arg0 + size - 8;
    func_80063750(&ctx);
    func_8006375C(&ctx, arg0, size - 8);
    if (!func_800637DC(end, &ctx)) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        ctx.a[i] = arg1->slots[i].unk0;
        ctx.b[i] = arg1->slots[i].unk4;
    }
    *(SaveData *)arg1 = *(SaveData *)arg0;
    for (i = 0; i < 4; i++) {
        arg1->slots[i].unk0 = ctx.a[i];
        arg1->slots[i].unk4 = ctx.b[i];
    }
    func_80062A78(arg0, arg1);
    return 1;
}
