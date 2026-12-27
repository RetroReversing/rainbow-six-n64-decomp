#include "common.h"

typedef struct ColorSample {
    s32 unused0;
    u8 *rgba;
} ColorSample;

typedef struct ColorNode {
    ColorSample *sample;
    struct ColorNode *next;
} ColorNode;

extern ColorNode *gColorSampleList;
extern u8 *gAverageColorDest;

/* Averages the RGBA bytes of every sample in gColorSampleList into gAverageColorDest. Writes opaque white if there are no samples. */
void averageColorSamples(void) {
    s32 count;
    s32 sumR;
    s32 sumG;
    s32 sumB;
    s32 sumA;
    u8 *rgba;
    ColorNode *node;

    count = 0;
    sumA = 0;
    sumB = 0;
    node = gColorSampleList;
    sumG = 0;
    sumR = 0;
    if (node != NULL) {
        do {
            rgba = node->sample->rgba;
            if (rgba != NULL) {
                count += 1;
                sumR += rgba[0];
                sumG += rgba[1];
                sumB += rgba[2];
                sumA += rgba[3];
            }
            node = node->next;
        } while (node != NULL);
    }
    if (count == 0) {
        gAverageColorDest[0] = 0xFF;
        gAverageColorDest[1] = 0xFF;
        gAverageColorDest[2] = 0xFF;
        gAverageColorDest[3] = 0xFF;
        return;
    }
    gAverageColorDest[0] = (u8)(sumR / count);
    gAverageColorDest[1] = (u8)(sumG / count);
    gAverageColorDest[2] = (u8)(sumB / count);
    gAverageColorDest[3] = (u8)(sumA / count);
}
