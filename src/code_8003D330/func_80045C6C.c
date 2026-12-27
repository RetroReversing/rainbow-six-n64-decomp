#include "common_local_source_940597838970.h"

typedef struct {
    u8 raw[0x40];
} CountsRaw;

typedef struct {
    s16 elemSize;
    s16 pad2;
    void (*dtor)(void *);
    u8 *data;
    u8 count;
    u8 padD[3];
} Pool;

s32 func_8001BF18(void **, void *);
void func_8001E030(void *);

extern Pool D_800B3CF0[64];
extern u8 **D_800B40F0;

void func_80045C6C(void) {
    u8 counts[0x40];
    u8 *head;
    s32 i;
    s32 j;
    u8 *ptr;

    head = *D_800B40F0;
    *(CountsRaw *)counts = *(CountsRaw *)head;
    func_8001BF18((void **)&D_800B40F0, head);
    for (i = 0; i < 64; i++) {
        if (D_800B3CF0[i].dtor != NULL) {
            ptr = D_800B3CF0[i].data + counts[i] * D_800B3CF0[i].elemSize;
            for (j = counts[i]; j < D_800B3CF0[i].count; j++) {
                D_800B3CF0[i].dtor(ptr);
                ptr += D_800B3CF0[i].elemSize;
            }
        }
        D_800B3CF0[i].count = counts[i];
        if (D_800B3CF0[i].count == 0) {
            func_8001E030(D_800B3CF0[i].data);
            D_800B3CF0[i].elemSize = 0;
            D_800B3CF0[i].dtor = NULL;
            D_800B3CF0[i].data = NULL;
        }
    }
}
