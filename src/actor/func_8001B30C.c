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
extern void initModelPart(Node *, s16, s32, s16, void *, void *, void *);
extern void func_8001E1F4(s32);
extern void func_8001E230(void);
extern void *getTexTable(s32);

typedef struct {
    u8 bone;
    u8 flags;
    s16 f2;
    s32 off4;
    s32 off8;
} Part;

/* Rebuilds the node list for a model: for each model part, adds a node for every bone id in boneIds (ended by -1) that matches the part's bone, and sets up its bone data. */ void attachModelParts(Node **nodeList, u16 *boneIds, Bone *boneData, s32 modelId) {
    Model *model;
    s32 i;
    u16 *idPtr;
    s16 bone;
    s16 id;
    s32 boneOff;
    Part *modelPart;
    void *ptr;
    void *a;
    void *b;
    Node *node;
    u8 flags;

    func_8001A5D8(nodeList);
    func_8001E1F4(0x14);
    model = getTexTable(modelId);
    func_8001E230();
    modelPart = (Part *)((u8 *)model + 8);
    for (i = 0; i < model->count; i++) {
        idPtr = boneIds;
        bone = modelPart->bone;
        while ((s16)*idPtr != -1) {
            id = *idPtr;
            if (id == bone) {
                flags = modelPart->flags;
                a = (u8 *)model + modelPart->off4;
                b = (u8 *)model + modelPart->off8;
                node = func_8001A598();
                func_8001A62C(nodeList, node);
                switch (flags & 0x7F) {
                    case 0:
                    case 3:
                        ptr = boneData[bone].data10;
                        break;
                    case 1:
                        ptr = &boneData[(s16)id];
                        break;
                    case 2:
                        break;
                }
                initModelPart(node, flags, model->f0, modelPart->f2, ptr, a, b);
                node->bone = bone;
            }
            idPtr++;
        }
        modelPart++;
    }
}
