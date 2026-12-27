#include "common_local_source_940597837833.h"

typedef struct Node {
    u8 pad0[0x10];
    struct Node *next;
    u8 pad14[0x40];
} Node;

typedef struct {
    void *a;
    void *b;
} List;

void *func_8001DCD8(s32);
void func_8001E030(void *);

extern Node *D_8007C4A0;
extern u8 D_8007C4A4[];
extern u8 D_8007C4E4[];
extern u8 D_8007C524[];
extern u8 D_8007C564[];
extern u8 D_8007C5A4[];
extern List D_800C4668[7];
extern Node *D_800CC9D4;

void func_80005090(s32 arg0) {
    s32 i;
    s32 size = arg0 * sizeof(Node);

    if (D_8007C4A0 != NULL) {
        func_8001E030(D_8007C4A0);
    }
    D_8007C4A0 = NULL;
    D_800CC9D4 = NULL;
    if (arg0 != 0) {
        D_8007C4A0 = func_8001DCD8(size);
        for (i = 0; i < arg0; i++) {
            D_8007C4A0[i].next = &D_8007C4A0[i + 1];
        }
        D_8007C4A0[arg0 - 1].next = NULL;
        D_800CC9D4 = D_8007C4A0;
        for (i = 0; i < 7; i++) {
            D_800C4668[i].a = NULL;
            D_800C4668[i].b = NULL;
        }
        D_800C4668[0].a = D_8007C4A4;
        D_800C4668[1].a = D_8007C4A4;
        D_800C4668[2].a = D_8007C4A4;
        D_800C4668[3].a = D_8007C4E4;
        D_800C4668[4].a = D_8007C564;
        D_800C4668[5].a = D_8007C5A4;
        D_800C4668[6].a = D_8007C524;
    }
}
