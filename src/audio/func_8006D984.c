#include "common.h"

extern double D_8008F1D0,D_8008F1D8,D_8008F1E0,D_8008F1E8,D_8008F1F0,D_8008F1F8,D_8008F200,D_8008F208,D_8008F210,D_8008F218;
extern double D_8008F190[8];
#define FREXP(v, eptr) ({ double value = (v); double absvalue; *(eptr) = 0; if (value != 0.0) { absvalue = (value > 0.0) ? value : -value; for (; absvalue >= D_8008F1E0; absvalue *= D_8008F1E8) ++*(eptr); for (; absvalue < D_8008F1F0; absvalue += absvalue) --*(eptr); value = (value > 0.0) ? absvalue : -absvalue; } value; })

/* Turns a start/end pair spread over `frames` frames into a per-frame rate: the ratio
 * end/start is raised to 1/frames with a table-based log/exp approximation. The fractional
 * part of the result is written to *fracOut. With no frames, the rate is either the
 * maximum (start <= end) or zero. */
s32 _getRate(double startVal, double endVal, s32 frames, u16 *fracOut) {
    double logTable[8], mantissa, base, result, invFrames;
    s32 binaryExp;
    s32 stepCount;
    s16 wholePart;

    invFrames = D_8008F1D0 / (double)frames;
    if (!frames) {
        if (startVal <= endVal) {
            *fracOut = -1;
            return 32767;
        }
        *fracOut = 0;
        return 0;
    }
    if (endVal < D_8008F1D0) {
        endVal = D_8008F1D0;
    }
    if (startVal <= 0.0) {
        startVal = D_8008F1D0;
    }
    __builtin_memcpy(logTable, D_8008F190, 64);
    stepCount = (s32)(invFrames * D_8008F1D8);
    mantissa = FREXP(endVal / startVal, &binaryExp);
    base = (logTable[(s32)(mantissa * D_8008F1F8) - 8] + (double)binaryExp) * D_8008F200 / D_8008F208;
    result = D_8008F210;
    base += result;
    while (stepCount) {
        if (stepCount & 1) {
            result *= base;
        }
        stepCount >>= 1;
        base *= base;
    }
    result *= result;
    result *= result;
    result *= result;
    wholePart = (s16)(s32)result;
    *fracOut = (s16)(s32)((result - (double)(float)wholePart) * D_8008F218);
    return wholePart;
}
