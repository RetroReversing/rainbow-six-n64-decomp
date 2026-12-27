#include "decompdecomp_sync_784afda6b629d36696ab.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Node {
    void *val;
    struct Node *next;
} Node;

s32 nodeListRemove(Node **, void *);
s32 nodeListPush(Node **, void *);
Vec3 *allocPathNode(void);
void func_8005F46C(Node **, Node *);
void collectRegionCrossings(Node **, void *, void *, s32, s32);
void extendSegmentEnds(Vec3 *, Vec3 *, void *);
void pruneNodeShortcuts(Node **, s32, s32);
void func_8005FB44(Node **, s32, s32);
s32 concatNodeLists(Node **, Node *, Node *, s32);
u8 isSegmentClear(Vec3 *, void *, s32, s32);

extern u8 gRenderState[];

/* Searches for a route between two points by repeatedly splitting both candidate paths at their wall intersections; returns 1 if a connecting path was built into outPath, else 0. */ s32 findPathBetweenPoints(Node **outPath, Vec3 *fromPos, Vec3 *toPos, s32 arg3, s32 arg4, u8 allowDirect) {
    Vec3 pts[2];
    s32 maxIter;
    s32 iter;
    s32 countB;
    Vec3 *startVec;
    Node *tmp;
    Node *listA;
    Node *listB;
    Node *cleanup;
    Node *hits;
    Node *nextA;
    Node *nextB;
    Node *nodeA;
    Node *nodeB;
    Node *pathA;
    Node *pathB;
    Vec3 *v;
    void *hit;
    s32 countA;
    s32 hitCount;
    s32 k;
    s32 ret;

    countB = 0;
    *(s32 *)(gRenderState + 0x2B900) = 0;
    cleanup = NULL;
    hits = NULL;
    nextA = NULL;
    listA = NULL;
    nextB = NULL;
    listB = NULL;

    v = allocPathNode();
    *v = *fromPos;
    tmp = NULL;
    nodeListPush(&tmp, v);
    nodeListPush(&listA, tmp);
    startVec = v;
    countA = 0;

    v = allocPathNode();
    *v = *toPos;
    tmp = NULL;
    nodeListPush(&tmp, v);
    iter = 0;
    nodeListPush(&listB, tmp);

    maxIter = 2;
    if (!allowDirect) {
        maxIter |= 6;
    }
    for (iter = 0; iter <= maxIter; iter++) {
        if (nextA != NULL) {
            func_8005F46C(&cleanup, listA);
            listA = nextA;
            nextA = NULL;
            countA = 0;
        }
        if (nextB != NULL) {
            func_8005F46C(&cleanup, listB);
            listB = nextB;
            nextB = NULL;
            countB = 0;
        }
        for (nodeA = listA; nodeA != NULL; nodeA = nodeA->next) {
            for (nodeB = listB; nodeB != NULL; nodeB = nodeB->next) {
                pathA = nodeA->val;
                pathB = nodeB->val;
                collectRegionCrossings(&hits, pathA->val, pathB->val, arg3, arg4);
                hitCount = 0;
                if (hits == NULL) {
                    ret = concatNodeLists(outPath, pathA, pathB, allowDirect != 0);
                    if (!allowDirect) {
                        pruneNodeShortcuts(outPath, arg3, arg4);
                        func_8005FB44(outPath, arg3, arg4);
                    }
                    nodeListRemove(outPath, startVec);
                    goto done;
                }
                while (hits != NULL) {
                    hit = hits->val;
                    nodeListRemove(&hits, hit);
                    hitCount++;
                    if (hitCount < 8) {
                        extendSegmentEnds(&pts[0], &pts[1], hit);
                        for (k = 0; k < 2; k++) {
                            if (countA < 8 && isSegmentClear(&pts[k], pathA->val, arg3, arg4)) {
                                countA++;
                                v = allocPathNode();
                                *v = pts[k];
                                tmp = pathA;
                                nodeListPush(&tmp, v);
                                nodeListPush(&nextA, tmp);
                            }
                            if (countB < 8 && isSegmentClear(&pts[k], pathB->val, arg3, arg4)) {
                                v = allocPathNode();
                                *v = pts[k];
                                tmp = pathB;
                                nodeListPush(&tmp, v);
                                nodeListPush(&nextB, tmp);
                                countB++;
                            }
                        }
                    }
                }
            }
        }
    }
    ret = 0;
done:
    func_8005F46C(&cleanup, listA);
    func_8005F46C(&cleanup, listB);
    func_8005F46C(&cleanup, nextA);
    func_8005F46C(&cleanup, nextB);
    while (cleanup != NULL) {
        tmp = cleanup->val;
        nodeListRemove(&tmp, tmp->val);
        nodeListRemove(&cleanup, cleanup->val);
    }
    return ret;
}

