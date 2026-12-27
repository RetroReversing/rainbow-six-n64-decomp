#include "common_local_source_940597838229.h"

typedef struct Node Node;
struct Node {
    u8 pad[0x40];
    Node *next;
};

void animSetPlayback(void *, f32, f32, f32);

/* Applies animSetPlayback to anim and every animation linked after it through the next pointer at 0x40. */ void animSetPlaybackChain(void *anim, f32 speed, f32 blendWeight, f32 frame) {
    Node *node;

    node = anim;
    if (node != NULL) {
        do {
            animSetPlayback(node, speed, blendWeight, frame);
            node = node->next;
        } while (node != NULL);
    }
}
