#include "common_local_source_940597839365.h"

extern int gRenderState;
typedef struct { unsigned int w[7]; short h __attribute__((aligned(2))); } __attribute__((packed)) DisplayConfigBlock;

/* Copies one display config block (seven words and a halfword) inside gRenderState: the block at
 * +0x350A0 is copied over the block at +0x2BC00. */
void saveDisplayConfig(void)
{
  *(DisplayConfigBlock *)((char *)&gRenderState + 0x2BC00) = *(DisplayConfigBlock *)((char *)&gRenderState + 0x350A0);
}
