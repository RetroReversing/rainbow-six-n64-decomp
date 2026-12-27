#include "common_local_source_940597838253.h"

typedef struct Node {
    u8 pad0[4];
    s16 bone;
    u8 pad6[0x3A];
    struct Node *next;
} Node;

typedef struct {
    u8 pad0[0x10];
    u8 data10[0x4C];
} Bone;

typedef struct {
    s32 f0;
    s32 count;
} Model;

extern void func_8001A5D8(Node **);
extern Node *func_8001A598(void);
extern void func_8001A62C(Node **, Node *);
extern void func_8001B158(Node *, s16, s32, s16, void *, void *, void *);
extern void func_8001E1F4(s32);
extern void func_8001E230(void);
extern void *func_80021F50(s32);

typedef struct {
    u8 bone;
    u8 flags;
    s16 f2;
    s32 off4;
    s32 off8;
} Part;

void func_8001B30C(Node **list, u16 *ids, Bone *bones, s32 modelId) {
    Model *model;
    s32 i;
    u16 *p;
    s16 bone;
    s16 id;
    s32 boneOff;
    Part *part;
    void *ptr;
    void *a;
    void *b;
    Node *node;
    u8 flags;

    func_8001A5D8(list);
    func_8001E1F4(0x14);
    model = func_80021F50(modelId);
    func_8001E230();
    part = (Part *)((u8 *)model + 8);
    for (i = 0; i < model->count; i++) {
        p = ids;
        bone = part->bone;
        while ((s16)*p != -1) {
            id = *p;
            if (id == bone) {
                flags = part->flags;
                a = (u8 *)model + part->off4;
                b = (u8 *)model + part->off8;
                node = func_8001A598();
                func_8001A62C(list, node);
                switch (flags & 0x7F) {
                    case 0:
                    case 3:
                        ptr = bones[bone].data10;
                        break;
                    case 1:
                        ptr = &bones[(s16)id];
                        break;
                    case 2:
                        break;
                }
                func_8001B158(node, flags, model->f0, part->f2, ptr, a, b);
                node->bone = bone;
            }
            p++;
        }
        part++;
    }
}
