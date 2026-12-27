#include "common_local_source_940597839339.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Node {
    void *val;
    struct Node *next;
} Node;

s32 func_8001BF18(Node **, void *);
s32 func_8001BF94(Node **, void *);
Vec3 *func_8005F420(void);
void func_8005F46C(Node **, Node *);
void func_8005F83C(Node **, void *, void *, s32, s32);
void func_8005F954(Vec3 *, Vec3 *, void *);
void func_8005FA7C(Node **, s32, s32);
void func_8005FB44(Node **, s32, s32);
s32 func_8005FB4C(Node **, Node *, Node *, s32);
u8 func_80060170(Vec3 *, void *, s32, s32);

extern u8 gRenderState[];

s32 func_800603B0(Node **arg0, Vec3 *arg1, Vec3 *arg2, s32 arg3, s32 arg4, u8 arg5) {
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

    v = func_8005F420();
    *v = *arg1;
    tmp = NULL;
    func_8001BF94(&tmp, v);
    func_8001BF94(&listA, tmp);
    startVec = v;
    countA = 0;

    v = func_8005F420();
    *v = *arg2;
    tmp = NULL;
    func_8001BF94(&tmp, v);
    iter = 0;
    func_8001BF94(&listB, tmp);

    maxIter = 2;
    if (!arg5) {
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
                func_8005F83C(&hits, pathA->val, pathB->val, arg3, arg4);
                hitCount = 0;
                if (hits == NULL) {
                    ret = func_8005FB4C(arg0, pathA, pathB, arg5 != 0);
                    if (!arg5) {
                        func_8005FA7C(arg0, arg3, arg4);
                        func_8005FB44(arg0, arg3, arg4);
                    }
                    func_8001BF18(arg0, startVec);
                    goto done;
                }
                while (hits != NULL) {
                    hit = hits->val;
                    func_8001BF18(&hits, hit);
                    hitCount++;
                    if (hitCount < 8) {
                        func_8005F954(&pts[0], &pts[1], hit);
                        for (k = 0; k < 2; k++) {
                            if (countA < 8 && func_80060170(&pts[k], pathA->val, arg3, arg4)) {
                                countA++;
                                v = func_8005F420();
                                *v = pts[k];
                                tmp = pathA;
                                func_8001BF94(&tmp, v);
                                func_8001BF94(&nextA, tmp);
                            }
                            if (countB < 8 && func_80060170(&pts[k], pathB->val, arg3, arg4)) {
                                v = func_8005F420();
                                *v = pts[k];
                                tmp = pathB;
                                func_8001BF94(&tmp, v);
                                func_8001BF94(&nextB, tmp);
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
        func_8001BF18(&tmp, tmp->val);
        func_8001BF18(&cleanup, cleanup->val);
    }
    return ret;
}
