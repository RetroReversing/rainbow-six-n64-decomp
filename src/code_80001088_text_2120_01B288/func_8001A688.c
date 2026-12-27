#include "common_local_source_940597838229.h"

typedef struct Node Node;
struct Node {
    u8 pad[0x40];
    Node *next;
};

void func_8001AA70(void *, f32, f32, f32);

void func_8001A688(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    Node *var_s0;

    var_s0 = arg0;
    if (var_s0 != NULL) {
        do {
            func_8001AA70(var_s0, arg1, arg2, arg3);
            var_s0 = var_s0->next;
        } while (var_s0 != NULL);
    }
}
