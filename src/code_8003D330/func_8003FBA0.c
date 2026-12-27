#include "common_local_source_940597838836.h"

typedef s32 M2C_UNK;
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);
extern M2C_UNK D_8008BC30, D_8008BC44, D_8008BC58, D_8008BC6C, D_8008BC7C, gRenderState;
M2C_UNK *func_8003FBA0(s32 arg0) {
 switch(arg0) {
 case 2: return &D_8008BC30;
 case 1: return &D_8008BC44;
 case 0: return &D_8008BC58;
 case 3: return &D_8008BC6C;
 default: sprintf((char *)&gRenderState + 0x24550, &D_8008BC7C, arg0); return (char *)&gRenderState + 0x24550;
 }
}
