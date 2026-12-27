#include "common_local_source_940597837899.h"

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} Vec3f;

typedef struct {
    s16 m0;
    u8 pad2[0x16];
    Vec3f pos;
    Vec3f start;
    Vec3f end;
    u8 pad3C[0xC];
    f32 t;
} Rec;

/* Moves the scan line's position along its start-to-end path by 0.01 per call, and stops the line (m0 = 0) once t reaches 1. */ void updateScanLine(Rec *line) {
    line->pos.x = line->start.x + (line->end.x - line->start.x) * line->t;
    line->pos.y = line->start.y + (line->end.y - line->start.y) * line->t;
    line->pos.z = line->start.z + (line->end.z - line->start.z) * line->t;
    line->t += 0.01;
    if (line->t >= 1.0) {
        line->m0 = 0;
    }
}
