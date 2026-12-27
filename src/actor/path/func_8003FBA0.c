#include "common_local_source_940597838836.h"

typedef s32 M2C_UNK;
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);
extern M2C_UNK sPointSpeedNameBlitz, sPointSpeedNameNormal, sPointSpeedNameSafety, sPointSpeedNameEnd, sUnknownPointSpeedFmt, gRenderState;
/* Returns the name string for a point speed setting (0 safety, 1 normal, 2 blitz, 3 end); any other value is formatted into a scratch buffer as an unknown speed. */ M2C_UNK *getPointSpeedName(s32 speed) {
 switch(speed) {
 case 2: return &sPointSpeedNameBlitz;
 case 1: return &sPointSpeedNameNormal;
 case 0: return &sPointSpeedNameSafety;
 case 3: return &sPointSpeedNameEnd;
 default: sprintf((char *)&gRenderState + 0x24550, &sUnknownPointSpeedFmt, speed); return (char *)&gRenderState + 0x24550;
 }
}
