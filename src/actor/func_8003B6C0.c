#include "common_local_source_940597838783.h"

typedef struct {
    s32 flags;
    u8 pad04[0x50];
    f32 val;
} Obj;

Obj *findObjectiveTarget(void);

/* Returns 1 if the objective target exists, is not flagged 0x4 or 0x40, and its progress value is 0 or 1; otherwise 0. */ s32 isObjectiveTargetSettled(void) {
    Obj *target = findObjectiveTarget();

    if (target != NULL && !(target->flags & 4)) {
        if (!(target->flags & 0x40)) {
            if (target->val != 0.0 && target->val != 1.0) {
                return 0;
            }
            return 1;
        }
    }
    return 0;
}
