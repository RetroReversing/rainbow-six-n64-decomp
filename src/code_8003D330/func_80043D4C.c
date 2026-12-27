#include "common.h"

typedef struct {
    s16 x;
    s16 y;
} Vec2s;

typedef struct Widget {
    u8 pad0[0x8];
    Vec2s *size;
    Vec2s **pos;
    u8 pad10[0x14];
    struct Widget *head;
    struct Widget *cur;
    struct Widget *sel;
    u8 flag;
    u8 pad31[3];
    s32 mode;
    s16 spacing;
    s16 count;
    struct Widget *next;
} Widget;

void func_80043D4C(Widget *arg0) {
    s32 x;
    s32 y;
    u32 i;
    u32 limit;
    Widget *w;

    if (arg0->head == NULL) {
        return;
    }
    if (*arg0->pos != NULL && (*arg0->pos)->x < 0 && (*arg0->pos)->y < 0) {
        return;
    }
    arg0->cur = arg0->head;
    if (arg0->count > 0 && arg0->sel != NULL) {
        arg0->cur = arg0->sel;
    }
    if (arg0->mode == 3) {
        return;
    }
    x = 0;
    y = 0;
    i = 0;
    w = arg0->cur;
    limit = arg0->count;
    limit -= (limit == 0);
    do {
        (*w->pos)->x = x;
        (*w->pos)->y = y;
        if (!arg0->flag) {
            if (arg0->mode != 1) {
                if (arg0->mode == 0) {
                    x += w->size->x + arg0->spacing;
                }
            } else {
                y += w->size->y + arg0->spacing;
            }
        }
        w = w->next;
        i++;
    } while ((w != arg0->cur) && (i < limit));
}
