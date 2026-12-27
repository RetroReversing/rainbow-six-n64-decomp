#include "common_local_source_940597838191.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
void releaseObject(void *, s32);

/* Runs the object's destroy hook (at +0x7C) if it has one, then clears the object. */
void destroyObject(void *object) {
    void *obj;
    void (*onDestroy)(void *, s32);

    obj = object;
    if (obj != NULL) {
        onDestroy = *(void (**)(void *, s32))((s8 *)obj + 0x7C);
        if (onDestroy != NULL) {
            onDestroy(obj, 1);
        }
        releaseObject(obj, 1);
    }
}
