#include "common_local_source_940597838988.h"

typedef struct {
    u8 pad0[0x44];
    s32 max;
    u8 pad48[8];
    u8 *cur;
    s32 line;
} Parser;

u8 func_80045F10(Parser *);
u8 func_80045F38(Parser *);
u8 func_80045F50(Parser *);
u8 func_80045EE8(Parser *);
u8 func_80046160(Parser *);

s32 func_800461FC(Parser *arg0, u8 *arg1) {
    u8 *out = arg1;
    s32 i;
    u8 isDelim = 0;
    u8 inQuote = 0;

    while (func_80046160(arg0)) {
    }
    if (func_80045F10(arg0)) {
        isDelim = 1;
    }
    if (func_80045F38(arg0)) {
        inQuote = 1;
        arg0->cur++;
        if (func_80045F38(arg0)) {
            arg0->cur++;
            *out = 0;
            return 1;
        }
    }
    for (i = 0; ; i++) {
        if (i == arg0->max) {
            return 0;
        }
        if (*arg0->cur == 0) {
            return 0;
        }
        if (*arg0->cur == '\n') {
            arg0->line++;
        }
        *out++ = *arg0->cur++;
        if (isDelim) {
            break;
        }
        if (inQuote) {
            if (func_80045F38(arg0)) {
                arg0->cur++;
                break;
            }
        } else {
            if (func_80045EE8(arg0)) {
                *out = 0;
                return 1;
            }
            if (func_80045F10(arg0)) {
                *out = 0;
                return 1;
            }
            if (func_80045F50(arg0)) {
                break;
            }
        }
    }
    *out = 0;
    return 1;
}
