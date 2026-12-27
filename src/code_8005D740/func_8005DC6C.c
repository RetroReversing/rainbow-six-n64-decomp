#include "common_local_source_940597839321.h"

typedef struct {
    u8 raw[4];
} Raw4;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
} Color3;

typedef struct {
    s16 maskIdx;
    s16 bit;
    s16 mode;
} MapEntry;

typedef struct MenuObj {
    u8 pad0[0x1C];
    void (*draw)(struct MenuObj *, f32, f32, s32, f32);
} MenuObj;

typedef struct {
    s16 x;
    s16 y;
    u8 flag4;
    u8 flag5;
    u8 pad6[0x12];
    MenuObj **items;
    s16 sel;
    u8 pad1E[0xA];
    f32 timer;
    u8 reset;
    u8 pad2D[0x3];
    u8 *ptr30;
} Panel;

void func_8001C1CC(s32);
void func_8001C334(void);
void func_8001C6C8(f32, f32);
void func_8001C7BC(s32);
void func_8001C7D4(u8, u8, u8);
void func_8001C808(f32, f32);
void func_8001C884(s32);
f32 func_80053C84(void);
void func_800545F0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8005557C(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void func_8005BEF0(s32, s32, s32, s32, f32);
u8 func_8005C3A4(Panel *, f32);
void func_8005DBF0(s16 *, s32 *, s32 *);
s32 func_80062590(s32);

extern MapEntry D_80081740[][13];
extern s32 D_80084C20;
extern s32 D_80085014;
extern Color3 D_80085064;
extern s32 *D_80085464[];
extern u8 D_8008562C[];
extern s32 D_80089960;
extern s32 D_80089964;
extern s32 D_8008A1FC;
extern s32 D_8008A218;
extern s32 D_8008A21C;
extern s32 D_8008A220;
extern s32 D_8008A224;
extern s32 D_8008A270;
extern s32 D_8008A274;
extern s32 D_8008EBE4;
extern s32 D_8008EBE8;
extern s32 D_8008EBEC;
extern s32 D_8008EBF0;
extern Raw4 D_8008EC38;
extern s16 D_800B4F2C;
extern u16 D_800C40D0[];
extern u16 D_800CC9C4[];
extern s32 D_800E0F1C;
extern s32 D_800E601C;
extern u16 *D_800E60B0[];

void func_8005DC6C(Panel *arg0, f32 arg1) {
    Raw4 sp30 = D_8008EC38;
    s16 sp38;
    s32 sp3C;
    s32 sp40;
    s32 x0;
    s32 y0;
    s32 h;
    s32 i;
    u8 draw;
    u8 hasAny;
    MenuObj *obj;
    Panel *p = arg0;

    if (p->reset != 0) {
        p->reset = 0;
        p->sel = D_800C40D0[D_80085014];
        D_800B4F2C = D_800CC9C4[D_80085014];
    }
    if ((p->flag4 != 0) && (p->timer == 0.0f)) {
        p->timer = func_80053C84();
        p->ptr30 = D_8008562C;
    }
    if ((p->flag5 != 0) && (p->timer == 0.0f)) {
        p->timer = func_80053C84();
        D_800C40D0[D_80085014] = p->sel;
        D_800CC9C4[D_80085014] = D_800B4F2C;
    }
    if (func_8005C3A4(arg0, arg1) != 0) {
        y0 = D_8008EBEC;
        x0 = D_8008EBE8 + 0x37;
        h = D_8008EBF0 - y0;
        func_800545F0(D_8008EBE4, y0, x0 - D_8008EBE4, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0xC0);
        func_800545F0(x0, y0, 0x3C, h, 5, 8, 0x1F, 0xC0, 5, 8, 0x1F, 0);
        func_8005557C(D_80089960, 0, 0, 0, D_800E0F1C, D_800E601C, 0xFF, 0xFF, 0xFF, (s32)(arg1 * 255.0f));
        func_8005557C(D_80089964, 0, 0, 0, D_800E0F1C, D_800E601C, 0xFF, 0xFF, 0xFF, (s32)(arg1 * 32.0f));
        obj = p->items[p->sel];
        obj->draw(obj, (f32)p->x, (f32)p->y, 1, arg1);
        func_8001C1CC(D_80084C20);
        func_8001C7D4(D_80085064.r, D_80085064.g, D_80085064.b);
        func_8001C7BC(0xFF);
        func_8001C808(1.0f, 0.6f);
        func_8001C334();
        if (D_800B4F2C > 0) {
            func_8001C6C8((f32)(p->x + 0x82), (f32)(p->y + 0x91));
            func_8001C884(func_80062590(D_8008A224));
            func_8001C6C8((f32)(p->x + 0x82), (f32)(p->y + 0x9F));
            func_8001C884(func_80062590(D_8008A220));
        } else {
            func_8001C6C8((f32)(p->x + 0x82), (f32)(p->y + 0x91));
            func_8001C884(func_80062590(D_8008A220));
            func_8001C6C8((f32)(p->x + 0x82), (f32)(p->y + 0x9F));
            func_8001C884(func_80062590(D_8008A224));
        }
        hasAny = 0;
        func_8001C6C8((f32)(p->x + 0x2D), (f32)(p->y + 0x98));
        func_8001C884(func_80062590(D_8008A21C));
        func_8001C6C8((f32)(p->x + 0xD7), (f32)(p->y + 0x98));
        func_8001C884(func_80062590(D_8008A218));
        for (i = 0; i < 13; i++) {
            if (D_80081740[p->sel][i].maskIdx != -1) {
                if (i != 0) {
                    draw = 0;
                    if (D_80081740[p->sel][i].mode == 2) {
                        hasAny = 1;
                        if (*D_800E60B0[D_80085014] & D_80081740[p->sel][i].bit) {
                            draw = 1;
                            func_8001C7D4(0xFF, 0xFF, 0);
                        }
                    } else if (D_80081740[p->sel][i].mode == 1) {
                        hasAny = 1;
                        if (!(*D_800E60B0[D_80085014] & D_80081740[p->sel][i].bit)) {
                            draw = 1;
                            func_8001C7D4(D_80085064.r, D_80085064.g, D_80085064.b);
                        }
                    } else {
                        draw = 1;
                        func_8001C7D4(D_80085064.r, D_80085064.g, D_80085064.b);
                    }
                    if (draw != 0) {
                        func_8001C334();
                        sp38 = D_80081740[p->sel][i].maskIdx;
                        while (sp38 != 0) {
                            func_8005DBF0(&sp38, &sp3C, &sp40);
                            func_8001C6C8((f32)(p->x + sp3C), (f32)(p->y + sp40));
                            func_8001C884(func_80062590(*D_80085464[i]));
                        }
                    }
                }
            }
        }
        if (hasAny != 0) {
            func_8001C7D4(0xFF, 0xFF, 0);
            func_8001C334();
            func_8001C6C8((f32)(p->x + 0xFA), (f32)(p->y + 0x19));
            func_8001C884(func_80062590(D_8008A1FC));
        }
        func_8001C808(1.0f, 1.0f);
        func_8005BEF0(0xCC, 0, D_8008A274, D_8008A270, arg1);
    }
}
