#include "common_local_source_940597838382.h"

void lzDecompress(s32, s32);
void func_80022470(s32, s32);
void func_80022A00(s32, s32);
void decodeTexData(s32 arg0, s32 arg1, s32 arg2) {
    switch (arg2) {
        case 0: break;
        case 1: lzDecompress(arg0, arg1); break;
        case 2: func_80022470(arg0, arg1); break;
        case 3: func_80022A00(arg0, arg1); break;
    }
}
