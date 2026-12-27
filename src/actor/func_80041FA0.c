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

extern void resetBlendTableDefaults(Tbl *);
extern void tblCopy(Tbl *, Tbl *);

/* Blends the position, color and scale of dest from the state in from toward to by factor t (0 to 1); fields that are NULL in to are left alone. */ void blendTables(Tbl *dest, Tbl *from, Tbl *to, f32 t) {
    Pos posBuf;
    Color colBuf;
    Scale scaleBuf;
    Tbl fromCopy;

    fromCopy = (Tbl){ &posBuf, &colBuf, &scaleBuf };
    resetBlendTableDefaults(&fromCopy);
    tblCopy(&fromCopy, from);
    from = &fromCopy;
    if (to->pos != NULL) {
        dest->pos->x = from->pos->x + (to->pos->x - from->pos->x) * t;
        dest->pos->y = from->pos->y + (to->pos->y - from->pos->y) * t;
    }
    if (to->col != NULL) {
        dest->col->r = from->col->r + (to->col->r - from->col->r) * t;
        dest->col->g = from->col->g + (to->col->g - from->col->g) * t;
        dest->col->b = from->col->b + (to->col->b - from->col->b) * t;
        dest->col->a = from->col->a + (to->col->a - from->col->a) * t;
    }
    if (to->scale != NULL) {
        dest->scale->x = from->scale->x + (to->scale->x - from->scale->x) * t;
        dest->scale->y = from->scale->y + (to->scale->y - from->scale->y) * t;
    }
}
