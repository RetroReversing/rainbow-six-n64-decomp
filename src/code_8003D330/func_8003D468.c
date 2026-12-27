#include "common_local_source_940597838802.h"

typedef struct {
    s32 items[6];
    s32 count;
    s32 pad;
} Entry;

extern Entry *D_80084800;

void func_8003D468(s32 arg0, s32 arg1) {
    s32 found = -1;
    s32 i;

    for (i = 0; i < D_80084800[arg1].count; i++) {
        if (D_80084800[arg1].items[i] == arg0) {
            found = i;
        }
    }
    if (found != -1) {
        D_80084800[arg1].count--;
        for (i = found; i < D_80084800[arg1].count; i++) {
            D_80084800[arg1].items[i] = D_80084800[arg1].items[i + 1];
        }
        D_80084800[arg1].items[i] = 0;
    }
}
