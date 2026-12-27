#include "common_local_source_940597837850.h"

typedef struct {
    s32 kind;
    u8 pad4[0x4C];
} Entry;
extern s32 D_800C46F8;
extern s32 D_800C4610;
extern Entry *D_8007C5F0;
Entry *func_8001DCD8(s32);
void func_8001E030(void *);

void func_80006CF0(s32 arg0) {
    s32 i;
    Entry *p;
    s32 size = arg0 * sizeof(Entry);
    if (D_8007C5F0 != NULL) {
        func_8001E030(D_8007C5F0);
    }
    D_8007C5F0 = NULL;
    if (arg0 != 0) {
        p = func_8001DCD8(size);
        D_8007C5F0 = p;
        D_800C46F8 = arg0;
        for (i = 0; i < arg0; i++) {
            p[i].kind = 0;
        }
    }
    D_800C4610 = 0;
}
