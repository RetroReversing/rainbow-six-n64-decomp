#include "common_local_source_940597838528.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    u8 pad0[0x10];
    s32 m10;
    u8 pad14[4];
    s32 m18;
    u8 pad1C[0x2C];
    Vec3f *pos;
} Def;

typedef struct {
    u8 pad0[0x746];
    s16 kind;
} Ent;

extern s32 func_8001983C(s32);
extern s32 func_8001FCF0(char *, s8, s32);
extern u8 *func_8002C1E0(u8 *, char *);
extern s32 func_8002C2FC(char *, u8 *);
extern void func_8002C458(Ent *);
extern Ent *func_80032788(s32, s32, s32, Def *);
extern void func_80039068(char *);
extern void func_80039118(char *);
extern void func_800395C4(Ent *, s32, s32, s32, s32);
extern s32 func_80039C60(char *);
extern void func_8003BAD0(f32 *, f32, s32);
extern Def *func_8003ED64(s32);
extern s32 func_8007A570(char *);
extern s32 func_8007A58C(char *);
extern s32 strcasecmp(char *, char *);

extern char D_8008A9C4[];
extern char D_8008A9D0[];
extern char D_8008A9D8[];
extern char D_8008A9E4[];
extern char D_8008A9F4[];
extern char D_8008AA00[];
extern char D_8008AA14[];
extern char D_8008AA1C[];
extern char D_8008AA34[];

void func_8002C664(u8 *arg0) {
    f32 pos[3];
    char buf[0x88];
    u8 kind;
    f32 rad;
    s32 count;
    s32 r;
    s32 i;
    s32 id;
    Def *def;
    Ent *ent;
    s32 a1;
    s32 a2;
    u8 *p;

    p = arg0;
    while (*p != 0) {
        func_8001FCF0(buf, 0, 0x32);
        p = func_8002C1E0(p, buf);
        if (*p == 0) {
            break;
        }
        if (strcasecmp(buf, D_8008A9C4) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            func_80039068(buf);
        } else if (strcasecmp(buf, D_8008A9D0) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            func_80039118(buf);
        } else if (strcasecmp(buf, D_8008A9D8) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            id = func_8002C2FC(buf, &kind);
            def = func_8003ED64(id);
            goto spawn;
        } else if (strcasecmp(buf, D_8008A9E4) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            count = func_8007A58C(buf);
            r = func_8001983C(count - 1);
            id = 0;
            for (i = 0; i < r; i++) {
                func_8001983C(count - 1);
            }
            r = func_8001983C(count - 1);
            for (i = 0; i < count; i++) {
                func_8001FCF0(buf, 0, 0x32);
                p = func_8002C1E0(p, buf);
                if (i == r) {
                    id = func_8002C2FC(buf, &kind);
                }
            }
            def = func_8003ED64(id);
spawn:
            ent = func_80032788(def->m18, def->m10, 0, def);
            ent->kind = kind;
            func_8002C458(ent);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            id = func_80039C60(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            func_800395C4(ent, id, func_80039C60(buf), 0xB, 0xB);
        } else if (strcasecmp(buf, D_8008A9F4) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            id = func_8002C2FC(buf, &kind);
            def = func_8003ED64(id);
            func_80032788(def->m18, def->m10, 1, def);
        } else if (strcasecmp(buf, D_8008AA00) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[0] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[1] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            rad = func_8007A570(buf);
            id = func_8002C2FC(D_8008AA14, &kind);
            def = func_8003ED64(id);
            def->pos->x = pos[0];
            def->pos->y = pos[1];
            def->pos->z = pos[2];
            func_80032788(0, 0x45, 2, def);
            func_8003BAD0(pos, rad, 1);
        } else if (strcasecmp(buf, D_8008AA1C) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[0] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[1] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            rad = func_8007A570(buf);
            func_8003BAD0(pos, rad, 2);
        } else if (strcasecmp(buf, D_8008AA34) == 0) {
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[0] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[1] = func_8007A570(buf);
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            pos[2] = func_8007A570(buf);
            pos[0] *= 30.48;
            pos[1] *= 30.48;
            pos[2] *= 30.48;
            func_8001FCF0(buf, 0, 0x32);
            p = func_8002C1E0(p, buf);
            rad = func_8007A570(buf);
            func_8003BAD0(pos, rad, 4);
        }
    }
}
