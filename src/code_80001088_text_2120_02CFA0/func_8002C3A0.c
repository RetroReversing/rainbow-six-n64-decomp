#include "common_local_source_940597838526.h"

typedef struct { s32 w[4]; } Blk16;
typedef struct { s32 w[2]; } Blk8;
s32 strcasecmp(u8 *, u8 *);
extern u8 D_8008A640[];

s32 func_8002C3A0(u8 *arg0) {
    u8 sp10[0x348];
    u8 *var_a2;
    u32 var_s1;
    u8 *var_a3;
    u8 *var_s0;
    s32 r;

    var_a3 = sp10;
    var_a2 = D_8008A640;
    do {
        *(Blk16 *)var_a3 = *(Blk16 *)var_a2;
        var_a2 += 0x10;
        var_a3 += 0x10;
    } while (var_a2 != D_8008A640 + 0x340);
    *(Blk8 *)var_a3 = *(Blk8 *)var_a2;
    var_s1 = 0;
    var_s0 = sp10;
loop_3:
    r = strcasecmp(var_s0, arg0);
    var_s1 += 1;
    if (r != 0) {
        goto tail;
    }
    return *(s32 *)(var_s0 + 0x10);
tail:
    if (var_s1 < 0x2A) {
        var_s0 += 0x14;
        goto loop_3;
    }
    return 0;
}
