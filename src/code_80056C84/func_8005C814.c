#include "common_local_source_940597839317.h"

typedef struct {
    u32 w0;
    u32 w1;
} Gfx;

typedef struct {
    s16 x;
    s16 y;
    u8 f04;
    u8 f05;
    u8 pad06[0x1E];
    f32 f24;
    f32 f28;
    u8 f2C;
    u8 f2D;
} Obj;

typedef struct {
    s16 id;
    u8 pad02[0xC];
} OpRec;

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} StatRec;

typedef struct {
    u8 pad0[0x32628];
    OpRec ops[0x30];
    u8 pad328C8[0x18];
    s16 missionIdx;
    u8 pad328E2[8];
    s16 numOps;
    s16 opIds[0xB2];
    s32 param32A50;
    u8 pad32A54[0x2684];
    StatRec stats[0x200];
    u8 pad368D8[0x6AD0];
    f32 scX0;
    f32 scY0;
    u8 pad3D3B0[4];
    f32 scX1;
    f32 scY1;
} Global8F;

typedef struct {
    u8 pad0[0x6960];
    s32 state;
    u8 pad6964[0x1398];
    Gfx *gfx;
} GlobalE2;

extern s32 D_8007C644;
extern s32 D_80084C20;
extern s32 D_80084C24;
extern u8 D_80085064;
extern u8 D_80085065;
extern u8 D_80085066;
extern s32 D_80085460;
extern const char **D_800859C4[];
extern s32 D_800895BC;
extern s32 D_8008995C;
extern s32 D_8008A010;
extern s32 D_8008A100;
extern s32 D_8008A238;
extern s32 D_8008A23C;
extern s32 D_8008A240;
extern s32 D_8008A244;
extern s32 D_8008A248;
extern s32 D_8008A24C;
extern s32 D_8008A250;
extern s32 D_8008A254;
extern s32 D_8008A258;
extern s32 D_8008A25C;
extern s32 D_8008A260;
extern s32 D_8008A264;
extern s32 D_8008A268;
extern s32 D_8008A284;
extern s32 D_8008A288;
extern s32 D_8008A290;
extern s32 D_8008A294;
extern s32 D_8008A298;
extern s32 D_8008A29C;
extern s32 D_8008A2A0;
extern s32 D_8008A2A4;
extern s32 D_8008A2A8;
extern s32 D_8008A2B0;
extern s32 D_8008A2B4;
extern const s32 D_8008EBE4;
extern const s32 D_8008EBE8;
extern const s32 D_8008EBEC;
extern const s32 D_8008EBF0;
extern char D_8008EC10[];
extern char D_8008EC18[];
extern char D_8008EC20[];
typedef struct { f32 x0; f32 y0; u32 pad; f32 x1; f32 y1; } Sc;
extern Global8F gRenderState;
extern Sc D_800CC9D8;
extern GlobalE2 D_800E2FB0;
extern Gfx *D_800EACAC;

extern void func_8000CB5C(s32, s32);
extern void func_8001C1CC(s32);
extern void func_8001C334(void);
extern void func_8001C6C8(f32, f32);
extern void func_8001C7BC(u8);
extern void func_8001C7D4(u8, u8, u8);
extern void func_8001C808(f32, f32);
extern void func_8001C884(const char *);
extern s32 func_80038C30(s32);
extern void func_800391C8(s32);
extern s32 func_80039200(void);
extern s32 func_80039210(void);
extern f32 func_80053C84(void);
extern f32 func_80053C94(f32 *, f32, f32);
extern void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_8005557C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_8005BEF0(s32, s32, s32, s32, f32);
extern u8 func_8005C3A4(Obj *, f32);
extern void func_80060C1C(char *);
extern const char *func_80062590(s32);
extern s32 sprintf(char *, const char *, ...);

#define gDPSetScissor(pkt, mode, ulx, uly, lrx, lry) \
    { \
        Gfx *_g = (pkt)++; \
        _g->w0 = 0xED000000U | (((mode) & 3) << 24) | (((s32)((f32)(ulx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(uly) * 4.0f) & 0xFFF); \
        _g->w1 = (((s32)((f32)(lrx) * 4.0f) & 0xFFF) << 12) | ((s32)((f32)(lry) * 4.0f) & 0xFFF); \
    }

void func_8005C814(Obj *arg0, f32 arg1) {
    Obj *obj;
    char sp30[0x20];
    char sp50[0x100];
    u8 flag157;
    u8 isMission;
    u8 showBody;
    s32 x;
    s32 y;
    s32 iy;
    s32 h;
    s32 i;
    s32 id;
    s32 alpha;
    s32 img;
    f32 t;
    f32 t2;
    f32 pct;
    f32 pulse;
    f32 fy;

    obj = arg0;
    flag157 = 0;
    D_80085460 = (D_80085460 + 8) % 256;
    isMission = (((u32)~func_80038C30(1)) >> 31) & -(gRenderState.missionIdx != 12);

    if (obj->f04 != 0 && obj->f28 == 0.0f) {
        func_800391C8(0x01000000);
        obj->f28 = func_80053C84();
        obj->f2D = 1;
    }
    if (obj->f05 != 0 && obj->f28 == 0.0f) {
        obj->f28 = func_80053C84();
        obj->f2D = 1;
    }

    showBody = 0;
    if (!isMission) {
        if (func_8005C3A4(arg0, arg1) != 0) {
            showBody = 1;
            func_800545F0(D_8008EBE4, D_8008EBEC, D_8008EBE8 - D_8008EBE4, D_8008EBF0 - D_8008EBEC, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
            func_800545F0(D_8008EBE8, D_8008EBEC, 0x3C, D_8008EBF0 - D_8008EBEC, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        }
    } else {
        if (func_80053C94(&obj->f24, 0.0f, 2.0f) == 1.0) {
            img = D_800895BC + ((((s16)gRenderState.missionIdx % 2) & 0x1FFF) << 8);
            if (img != D_8007C644) {
                func_8000CB5C(img, gRenderState.param32A50);
            }
            t = func_80053C94(&obj->f24, 2.0f, 4.0f);
            func_8005557C(D_8008A010 + (((u16)gRenderState.missionIdx & 0x1FFF) << 8), 0, 8, 8, 0x1F0, 0xE0, 0xFF, 0xFF, 0xFF, (s32)(t * 255.0f));
            t2 = func_80053C94(&obj->f24, 6.5f, 7.5f);
            if (t2 > 0.0f) {
                showBody = 1;
                arg1 *= t2;
                pulse = arg1 * 192.0f;
                alpha = (s32)pulse;
                func_800545F0(D_8008EBE4 - 0x3C, D_8008EBEC, 0x3C, D_8008EBF0 - D_8008EBEC, 5, 8, 0x1F, 0, 5, 8, 0x1F, alpha);
                func_800545F0(D_8008EBE4, D_8008EBEC, D_8008EBE8 - D_8008EBE4, D_8008EBF0 - D_8008EBEC, 5, 8, 0x1F, alpha, 5, 8, 0x1F, alpha);
                func_800545F0(D_8008EBE8, D_8008EBEC, 0x3C, D_8008EBF0 - D_8008EBEC, 5, 8, 0x1F, alpha, 5, 8, 0x1F, 0);
            }
        }
    }

    if (showBody != 0) {
        func_8001C1CC(D_80084C20);
        if (!isMission) {
            func_8001C7D4(D_80085064, D_80085065, D_80085066);
        } else {
            func_8001C7D4(0xFF, 0xFF, 0xFF);
        }
        func_8001C7BC((u8)(arg1 * 192.0f));
        func_8001C334();

        if (isMission && gRenderState.missionIdx == 0xB && (u32)(D_800E2FB0.state - 2) < 2U) {
            x = obj->x + 10;
            y = obj->y + 10;
            t2 = func_80053C94(&obj->f24, 6.5f, 7.5f);
            func_8005557C(D_8008995C, 0, x, y, 0x50, 0x28, 0xFF, 0xFF, 0xFF, (s32)(t2 * 255.0f));
            func_8005BEF0(0xC3, 0, 0, D_8008A268, arg1 * t2);
            y = D_8008EBF0;
            t = func_80053C94(&obj->f24, 6.5f, 20.0f);
            h = y - 0x46;
            func_8001C6C8((f32)x, (f32)y - t * (f32)(h - D_8008EBEC));
            gDPSetScissor(D_800EACAC, 0, D_800CC9D8.x0, D_8008EBEC, D_800CC9D8.x1, D_8008EBF0 - 0x1E);
            func_8001C884(func_80062590(D_8008A284));
            gDPSetScissor(D_800EACAC, 0, D_800CC9D8.x0, D_800CC9D8.y0, D_800CC9D8.x1, D_800CC9D8.y1);
            return;
        }

        x = obj->x + 0x46;
        iy = obj->y;
        y = iy + 0x14;
        if (!isMission) {
            s32 flags = func_80039210();
            func_8001C6C8((f32)x, (f32)y);
            func_8001C884(func_80062590(D_8008A260));
            func_8001C6C8((f32)x, (f32)(iy + 0x24));
            if (flags & 0x20000) {
                func_8001C884(func_80062590(D_8008A2A4));
            } else if (flags & 0x40000) {
                func_8001C884(func_80062590(D_8008A2A0));
            } else if (flags & 0x80000) {
                func_8001C884(func_80062590(D_8008A29C));
            } else if (flags & 0x100000) {
                func_8001C884(func_80062590(D_8008A298));
            } else if (flags & 0x200000) {
                func_8001C884(func_80062590(D_8008A294));
            } else if (flags & 0x400000) {
                func_8001C884(func_80062590(D_8008A290));
            } else if (flags & 0x800000) {
                func_8001C884(func_80062590(D_8008A2A8));
            }
        } else {
            s32 flags = func_80039200();
            func_8001C6C8((f32)x, (f32)y);
            func_8001C884(func_80062590(D_8008A264));
            func_8001C6C8((f32)x, (f32)(iy + 0x24));
            if (flags & 0x1) {
                func_8001C884(func_80062590(D_8008A248));
            } else if (flags & 0x2) {
                func_8001C884(func_80062590(D_8008A244));
            } else if (flags & 0x4) {
                func_8001C884(func_80062590(D_8008A240));
            } else if (flags & 0x8) {
                func_8001C884(func_80062590(D_8008A23C));
            } else if (flags & 0x10) {
                func_8001C884(func_80062590(D_8008A238));
            } else if (flags & 0x20) {
                func_8001C884(func_80062590(D_8008A2B4));
            } else if (flags & 0x40) {
                func_8001C884(func_80062590(D_8008A2B0));
            }
            if ((u32)(D_800E2FB0.state - 2) < 2U) {
                gRenderState.missionIdx++;
                func_80060C1C(sp30);
                flag157 = 1;
                gRenderState.missionIdx--;
            }
        }

        y += 0x28;
        fy = (f32)y;
        sprintf(sp50, D_8008EC10, func_80062590(D_8008A258));
        func_8001C6C8((f32)(x + 0x4B), fy);
        func_8001C884(sp50);
        y += 0x14;

        sprintf(sp50, D_8008EC10, func_80062590(D_8008A254));
        func_8001C6C8((f32)(x + 0x87), fy);
        func_8001C884(sp50);

        sprintf(sp50, D_8008EC10, func_80062590(D_8008A250));
        func_8001C6C8((f32)(x + 0xC3), fy);
        func_8001C884(sp50);

        sprintf(sp50, D_8008EC10, func_80062590(D_8008A24C));
        func_8001C6C8((f32)(x + 0x104), fy);
        func_8001C884(sp50);

        for (i = 0; i < gRenderState.numOps; i++) {
            id = gRenderState.opIds[i];
            if (gRenderState.ops[id].id != -1) {
                if (gRenderState.stats[id].b > 0) {
                    pct = (f32)(gRenderState.stats[id].c * 100) / (f32)gRenderState.stats[id].b;
                } else {
                    pct = 0.0f;
                }
                sprintf(sp50, D_8008EC10, func_80062590((s32)(*D_800859C4[id])));
                func_8001C6C8((f32)(x + 0x19), (f32)y);
                func_8001C884(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].a);
                func_8001C6C8((f32)(x + 0x4B), (f32)y);
                func_8001C884(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].b);
                func_8001C6C8((f32)(x + 0x87), (f32)y);
                func_8001C884(sp50);
                sprintf(sp50, D_8008EC18, gRenderState.stats[id].c);
                func_8001C6C8((f32)(x + 0xC3), (f32)y);
                func_8001C884(sp50);
                sprintf(sp50, D_8008EC20, (f64)pct);
                func_8001C6C8((f32)(x + 0x104), (f32)y);
                func_8001C884(sp50);
                y += 0x10;
            }
        }

        if (flag157 != 0) {
            pulse = (f32)((D_80085460 >= 0x80) ? (0x17F - D_80085460) : (D_80085460 + 0x80));
            y += 0xA;
            func_8001C6C8((f32)(x - 0x14), (f32)y);
            func_8001C884(func_80062590(D_8008A25C));
            func_8001C1CC(D_80084C24);
            func_8001C808(1.5f, 1.0f);
            func_8001C7D4(0xFF, 0xFF, 0xFF);
            func_8001C7BC((u8)(pulse * arg1));
            func_8001C334();
            func_8001C6C8((f32)(x + 0x4B), (f32)y);
            func_8001C884(sp30);
            func_8001C808(1.0f, 1.0f);
            func_8005BEF0(0xC3, 0, 0, D_8008A288, arg1);
        } else {
            func_8005BEF0(0xC3, 0, D_8008A100, D_8008A268, arg1);
        }
    }
}
