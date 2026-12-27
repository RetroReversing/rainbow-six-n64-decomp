typedef struct {
    u8 pad0[8];
    u16 button;
} Pad;

typedef struct {
    u8 pad0[0x3108];
    Pad *m3108;
} GameData;

typedef struct {
    u8 pad0[2];
    s16 f2;
} Sub18;

typedef struct {
    u8 pad0[0x18];
    Sub18 *f18;
} Obj32A80;

typedef struct {
    u8 pad0[0x32A80];
    Obj32A80 *m32A80;
} GlobalData;

typedef struct {
    u8 pad0[4];
    s32 id;
} Obj7E6A0;

typedef struct {
    u8 pad0[0x2C0];
    s32 f2C0;
    u8 pad2C4[0x484];
    s32 f748;
    u8 pad74C[0x10];
    void *f75C;
} Actor;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3;

typedef struct {
    s8 *name;
    s32 *flag;
    s32 pad[2];
} Cheat;

void func_8001C6C8(f32, f32);
void func_8001C884(s8 *);
s32 func_80031CE8(Actor *);
s32 func_80031D20(Actor *);
s8 *func_8003FD1C(s32);
s8 *func_8007A770(s8 *, s8 *);
s32 sprintf(s8 *, s8 *, ...);

extern s32 D_8007C700;
extern Cheat D_8007C808[];
extern s32 D_8007C8F8;
extern Obj7E6A0 *D_8007E6A0;
extern Actor *D_80081730;
extern Vec3 *D_80083C90;
extern f32 D_80083C94;
extern s8 D_80087780[];
extern s8 D_8008779C[];
extern s8 D_800877AC[];
extern s8 D_800877B8[];
extern s8 D_800877C0[];
extern s8 D_800877C8[];
extern s8 D_800877D0[];
extern s8 D_800877DC[];
extern s8 D_800877EC[];
extern s8 D_800877F0[];
extern GlobalData gRenderState;
extern GameData D_800E2FB0;

void func_80011FC8(void) {
    s8 buf[0x80];
    s8 tmp[0x40];
    Actor *actor;
    s8 *str;
    s32 max;

    func_8001C6C8(32.0f, 32.0f);
    max = 15;
    if (D_800E2FB0.m3108->button & 0x400) {
        D_8007C8F8++;
        if (D_8007C8F8 > max) {
            D_8007C8F8 = 0;
            D_8007C700 = 0;
        }
    }
    if (D_800E2FB0.m3108->button & 0x800) {
        D_8007C8F8--;
        if (D_8007C8F8 < 0) {
            D_8007C8F8 = max;
        }
    }
    if (D_8007C8F8 == max - 1) {
        actor = D_80081730;
        if (actor != NULL) {
            str = func_8003FD1C(func_80031CE8(actor));
            sprintf(buf, D_80087780, actor->f748, actor->f75C, str, func_80031D20(actor), actor->f2C0);
        } else {
            sprintf(buf, D_8008779C);
        }
    } else if (D_8007C8F8 == max) {
        if (D_80083C90 == NULL) {
            sprintf(buf, D_800877AC);
        } else {
            buf[0] = 0;
            if (gRenderState.m32A80->f18 != NULL) {
                sprintf(tmp, D_800877B8, D_8007E6A0->id, gRenderState.m32A80->f18->f2);
                func_8007A770(buf, tmp);
            }
            if (D_80083C90->x < 0.0f) {
                sprintf(tmp, D_800877C0, D_80083C90->x / 30.48);
            } else {
                sprintf(tmp, D_800877C8, D_80083C90->x / 30.48);
            }
            func_8007A770(buf, tmp);
            if (D_80083C90->y < 0.0f) {
                sprintf(tmp, D_800877C0, D_80083C90->y / 30.48);
            } else {
                sprintf(tmp, D_800877C8, D_80083C90->y / 30.48);
            }
            func_8007A770(buf, tmp);
            if (D_80083C90->z < 0.0f) {
                sprintf(tmp, D_800877C0, D_80083C90->z / 30.48);
            } else {
                sprintf(tmp, D_800877C8, D_80083C90->z / 30.48);
            }
            func_8007A770(buf, tmp);
            sprintf(tmp, D_800877D0, D_80083C94);
            func_8007A770(buf, tmp);
        }
    } else {
        if (D_800E2FB0.m3108->button & 0x300) {
            *D_8007C808[D_8007C8F8].flag = 1 - *D_8007C808[D_8007C8F8].flag;
        }
        D_800E2FB0.m3108->button &= ~0x200;
        D_800E2FB0.m3108->button &= ~0x100;
        D_800E2FB0.m3108->button &= ~0x400;
        D_800E2FB0.m3108->button &= ~0x800;
        func_8001C6C8(32.0f, 32.0f);
    max = 15;
        sprintf(buf, D_800877DC, D_8007C808[D_8007C8F8].name, (*D_8007C808[D_8007C8F8].flag != 0) ? D_800877EC : D_800877F0);
    }
    func_8001C884(buf);
}
