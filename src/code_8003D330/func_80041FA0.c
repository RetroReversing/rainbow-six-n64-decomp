#include "common_local_source_940597838894.h"

typedef struct {
    s16 x;
    s16 y;
} Pos;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

typedef struct {
    f32 x;
    f32 y;
} Scale;

typedef struct {
    Pos *pos;
    Color *col;
    Scale *scale;
} Tbl;

extern void func_80041240(Tbl *);
extern void func_800412AC(Tbl *, Tbl *);

void func_80041FA0(Tbl *arg0, Tbl *arg1, Tbl *arg2, f32 arg3) {
    Pos posBuf;
    Color colBuf;
    Scale scaleBuf;
    Tbl tmp;

    tmp = (Tbl){ &posBuf, &colBuf, &scaleBuf };
    func_80041240(&tmp);
    func_800412AC(&tmp, arg1);
    arg1 = &tmp;
    if (arg2->pos != NULL) {
        arg0->pos->x = arg1->pos->x + (arg2->pos->x - arg1->pos->x) * arg3;
        arg0->pos->y = arg1->pos->y + (arg2->pos->y - arg1->pos->y) * arg3;
    }
    if (arg2->col != NULL) {
        arg0->col->r = arg1->col->r + (arg2->col->r - arg1->col->r) * arg3;
        arg0->col->g = arg1->col->g + (arg2->col->g - arg1->col->g) * arg3;
        arg0->col->b = arg1->col->b + (arg2->col->b - arg1->col->b) * arg3;
        arg0->col->a = arg1->col->a + (arg2->col->a - arg1->col->a) * arg3;
    }
    if (arg2->scale != NULL) {
        arg0->scale->x = arg1->scale->x + (arg2->scale->x - arg1->scale->x) * arg3;
        arg0->scale->y = arg1->scale->y + (arg2->scale->y - arg1->scale->y) * arg3;
    }
}
