#include "common.h"

extern char gRenderState[];

/* Debug heap scan. For a nonzero level it walks the main heap list to find the smallest and largest block sizes; at level 2 or more it also walks the other two heap lists. The results are computed but not used. */ void heapScan(s32 level) {
    char *node;
    s32 blockSize;
    s32 minSize;
    s32 maxSize;

    if (level != 0) {
        maxSize = 0;
        node = *(char **) (gRenderState + 0x35080);
        minSize = 0x7FFFFFFF;
        while (node != NULL) {
            blockSize = *(s32 *) (node + 4);
            if (maxSize < blockSize) {
                maxSize = blockSize;
            }
            if (blockSize < minSize) {
                minSize = blockSize;
            }
            node = *(char **) (node + 8);
        }
        if (level >= 2) {
            node = *(char **) (gRenderState + 0x30538);
            while (node != NULL) {
                node = *(char **) (node + 8);
            }
            node = *(char **) (gRenderState + 0x35080);
            while (node != NULL) {
                node = *(char **) (node + 8);
            }
        }
    }
}
