#include "common_local_source_940597838301.h"

extern u8 gRenderState[];

/* Records the current stack frame address in the shared state block, for the task list to use as a stack base. */ void saveTaskStackBase(void) {
    *(void **)(gRenderState + 0x35028) = __builtin_frame_address(0);
}
