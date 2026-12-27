#include "common_local_source_940597838055.h"

void func_80011B8C(void *);
int mtxFixedToFloat(void *, void *);

void func_80011BB4(void *arg0) {
    u8 sp10[0x40];

    mtxFixedToFloat(arg0, sp10);
    func_80011B8C(sp10);
}
