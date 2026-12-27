#include "common_local_source_940597838231.h"

void func_8001A8FC(void *, s32);

void func_8001A760(void *arg0, s16 arg1) {
    void *s0;

    s0 = arg0;
    if (s0 != NULL) {
        do {
            func_8001A8FC(s0, arg1);
            s0 = *(void **)((char *)s0 + 0x40);
        } while (s0 != NULL);
    }
}
