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

/* Lays out the widget chain starting at the head or selected entry: each child is placed in a row (mode 0) or column (mode 1) with the spacing, and the pass stops after count entries or when it wraps back to the start. */ void layoutWidgetChain(Widget *arg0) {
    s32 x;
    s32 y;
    u32 visited;
    u32 maxVisits;
    Widget *child;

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
    visited = 0;
    child = arg0->cur;
    maxVisits = arg0->count;
    maxVisits -= (maxVisits == 0);
    do {
        (*child->pos)->x = x;
        (*child->pos)->y = y;
        if (!arg0->flag) {
            if (arg0->mode != 1) {
                if (arg0->mode == 0) {
                    x += child->size->x + arg0->spacing;
                }
            } else {
                y += child->size->y + arg0->spacing;
            }
        }
        child = child->next;
        visited++;
    } while ((child != arg0->cur) && (visited < maxVisits));
}
