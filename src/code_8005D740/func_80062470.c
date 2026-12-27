#include "common_local_source_940597839365.h"

extern int gRenderState;
typedef struct { unsigned int w[7]; short h __attribute__((aligned(2))); } __attribute__((packed)) Blk;
void saveDisplayConfig(void) { *(Blk *)((char *)&gRenderState + 0x2BC00) = *(Blk *)((char *)&gRenderState + 0x350A0); }
