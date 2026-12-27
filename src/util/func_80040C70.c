#include "common_local_source_940597838859.h"

extern int gStrtodHasDigits;
extern unsigned char gCharTypeTable[];
s32 toUpperChar(s32 c);

/**
 * strtod-style parser
 */
double strToDouble(const unsigned char *str, char **endPtr) {
    double value;
    double power;
    double posPowers[9] = { 1e1, 1e2, 1e4, 1e8, 1e16, 1e32, 1e64, 1e128, 1e256 };
    double negPowers[9] = { 1e-1, 1e-2, 1e-4, 1e-8, 1e-16, 1e-32, 1e-64, 1e-128, 1e-256 };
    double *powerPtr;
    int signFlags;
    int exponent;
    int mask;

    while (gCharTypeTable[*str] & 1) {
        str++;
    }
    value = 0.0;
    gStrtodHasDigits = 0;
    signFlags = 0;
    if (*str == '-') {
        signFlags = 1;
        str++;
    } else if (*str == '+') {
        str++;
    }
    if (gCharTypeTable[*str] & 8) {
        gStrtodHasDigits = 1;
        value = *str++ - '0';
        while (gCharTypeTable[*str] & 8) {
            value *= 10.0;
            value += (*str++ - '0');
        }
    }
    if (*str == '.') {
        str++;
        power = 0.1;
        if (gCharTypeTable[*str] & 8) {
            gStrtodHasDigits = 1;
            value += (*str++ - '0') * power;
            while (gCharTypeTable[*str] & 8) {
                power *= 0.1;
                value += (*str++ - '0') * power;
            }
        }
    }
    if (gStrtodHasDigits != 0) {
        if (toUpperChar(*str) == 'E') {
            str++;
            if (*str == '-') {
                signFlags |= 2;
                str++;
            } else if (*str == '+') {
                str++;
            }
            if (gCharTypeTable[*str] & 8) {
                exponent = *str++ - '0';
                while (gCharTypeTable[*str] & 8) {
                    exponent *= 10;
                    exponent += (*str++ - '0');
                }
                if (signFlags & 2) {
                    if (exponent >= 512) {
                        value = 0.0;
                        goto done;
                    }
                    powerPtr = &negPowers[8];
                } else {
                    if (exponent >= 512) {
                        value = 1.0 / 0.0;
                        if (signFlags & 1) {
                            value = -value;
                        }
                        goto done;
                    }
                    powerPtr = &posPowers[8];
                }
                for (mask = 0x100; mask != 0; mask >>= 1) {
                    if (exponent & mask) {
                        value *= *powerPtr;
                    }
                    powerPtr--;
                }
            } else {
                goto done;
            }
        }
        if (signFlags & 1) {
            value = -value;
        }
    }
done:
    if (endPtr != NULL) {
        *endPtr = (char *)str;
    }
    return value;
}
