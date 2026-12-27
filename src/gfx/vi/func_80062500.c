#include "common_local_source_940597839366.h"

extern int gRenderState;
typedef struct { unsigned int w[7]; short h __attribute__((aligned(2))); } __attribute__((packed)) DisplayConfigBlock;

/* Restores the display config saved by saveDisplayConfig: copies the saved block at
 * +0x2BC00 back over the live block at +0x350A0 inside gRenderState. */
void restoreDisplayConfig(void)
{
  *(DisplayConfigBlock *)((char *)&gRenderState + 0x350A0) = *(DisplayConfigBlock *)((char *)&gRenderState + 0x2BC00);
}
