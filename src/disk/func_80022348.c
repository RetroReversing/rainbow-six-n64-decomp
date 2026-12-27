#include "common_local_source_940597838382.h"

void lzDecompress(s32, s32);
void func_80022470(s32, s32);
void func_80022A00(s32, s32);
/* Decodes texture data from src into dst using the given compression method: 0 is uncompressed, 1 is LZ, and 2 and 3 use the two other decoders. */ void decodeTexData(s32 dst, s32 src, s32 compression) {
    switch (compression) {
        case 0: break;
        case 1: lzDecompress(dst, src); break;
        case 2: func_80022470(dst, src); break;
        case 3: func_80022A00(dst, src); break;
    }
}
