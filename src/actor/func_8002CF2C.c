#include "common_local_source_940597838532.h"

typedef struct {
    s32 a[21];
} Table21;

extern Table21 gRosterModelIds;

/* Returns the model id for a roster id (0 to 20) from gRosterModelIds. */ s32 mapRosterModelId(s32 rosterId) {
    Table21 table = gRosterModelIds;
    return table.a[rosterId];
}
