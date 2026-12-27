#include "common_local_source_940597838532.h"

typedef struct {
    s32 a[21];
} Table21;

extern Table21 D_8008AA6C;

s32 func_8002CF2C(s32 arg0) {
    Table21 buf = D_8008AA6C;
    return buf.a[arg0];
}
