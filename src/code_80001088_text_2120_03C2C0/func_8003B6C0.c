#include "common_local_source_940597838783.h"

typedef struct {
    s32 flags;
    u8 pad04[0x50];
    f32 val;
} Obj;

Obj *findObjectiveTarget(void);

s32 func_8003B6C0(void) {
    Obj *p = findObjectiveTarget();

    if (p != NULL && !(p->flags & 4)) {
        if (!(p->flags & 0x40)) {
            if (p->val != 0.0 && p->val != 1.0) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
