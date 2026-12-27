#include "common_local_source_940597838525.h"

typedef struct {
    char name[0x10];
    s32 id;
    u8 kind;
    u8 pad[3];
} Entry;
extern Entry D_80081900[0x176];
s32 strcasecmp(const char *, const char *);
s32 func_8002C2FC(const char *arg0, u8 *arg1) {
    u32 i;
    for (i = 0; i < 0x176; i++) {
        if (strcasecmp(D_80081900[i].name, arg0) == 0) {
            *arg1 = D_80081900[i].kind;
            return D_80081900[i].id;
        }
    }
    return 0;
}
