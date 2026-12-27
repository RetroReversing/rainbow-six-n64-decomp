#include "common_local_source_940597839168.h"

void func_80043BEC(void *, s8);
void func_80043FF4(void *, void *);
void func_8004413C(void *, void *);
void func_800441F8(void *, void *);
void *func_800443A4(void *, s16);
void *func_8004803C(char *, s32);

typedef struct {
    u8 pad[0x328EA];
    s16 count;
    s16 items[16];
} GameState;

extern char D_8008E428[];
extern char D_8008E438[];
extern GameState gRenderState;

void func_80050480(void) {
    void *s5 = func_8004803C(D_8008E428, 0x10);
    void *s4 = func_8004803C(D_8008E438, 0x10);
    void *first = NULL;
    s32 i;

    for (i = 0; i < gRenderState.count; i++) {
        void *item = func_800443A4(s4, gRenderState.items[i]);
        func_800441F8(s4, item);
        func_8004413C(s5, item);
        if (first == NULL) {
            first = item;
        }
    }
    func_80043FF4(s5, first);
    func_80043BEC(first, 1);
}
