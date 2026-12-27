typedef struct {
    u8 pad0[0x4];
    s32 group;
    u8 pad1[0x10];
    s16 a;
    s16 b;
    u8 pad2[0x14];
    u8 pos[0x48];
} Item;

typedef struct Node {
    Item *item;
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x20];
    s32 count;
    Item *items;
} Table;

extern Table *gCurLevel;
f32 func_8000EEF0(void *, void *);

void func_8005FFF8(Node **arg0, void *arg1, void *arg2) {
    Node *node;
    void *prev = arg1;

    for (node = *arg0; node != NULL; node = node->next) {
        Item *best = node->item;
        void *nextPos = (node->next != NULL) ? node->next->item->pos : arg2;
        f32 bestDist;
        s32 i;

        func_8000EEF0(prev, best->pos);
        bestDist = func_8000EEF0(nextPos, best->pos);
        for (i = 0; i < gCurLevel->count; i++) {
            Item *cand = &gCurLevel->items[i];
            if (cand != best && cand->group == best->group &&
                (best->a == cand->a || best->a == cand->b) &&
                (best->b == cand->b || best->b == cand->a)) {
                f32 d;
                func_8000EEF0(prev, cand->pos);
                d = func_8000EEF0(nextPos, cand->pos);
                if (d < bestDist) {
                    bestDist = d;
                    best = cand;
                }
            }
        }
        node->item = best;
        prev = best->pos;
    }
}
