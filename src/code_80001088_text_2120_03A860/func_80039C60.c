#include "common_local_source_940597838744.h"

s32 strcasecmp(u8 *, u8 *);
extern u8 D_8008B1E0[];

typedef struct {
    char name[0x18];
    u8 val;
} Ent;

u8 func_80039C60(u8 *arg0) {
    Ent tbl[15];
    u32 i;

    memcpy(tbl, D_8008B1E0, sizeof(tbl));
    for (i = 0; i < 15; i++) {
        if (strcasecmp(tbl[i].name, arg0) == 0) {
            return tbl[i].val;
        }
    }
    return 0xE;
}
