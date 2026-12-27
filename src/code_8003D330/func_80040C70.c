#include "common_local_source_940597838859.h"

extern int D_800B3C50;
extern unsigned char D_80087090[];
s32 func_8007AD00(s32 c);

double func_80040C70(const unsigned char *p, char **endptr) {
    double value;
    double power;
    double posPow[9] = { 1e1, 1e2, 1e4, 1e8, 1e16, 1e32, 1e64, 1e128, 1e256 };
    double negPow[9] = { 1e-1, 1e-2, 1e-4, 1e-8, 1e-16, 1e-32, 1e-64, 1e-128, 1e-256 };
    double *ptr;
    int flags;
    int exp;
    int bit;

    while (D_80087090[*p] & 1) {
        p++;
    }
    value = 0.0;
    D_800B3C50 = 0;
    flags = 0;
    if (*p == '-') {
        flags = 1;
        p++;
    } else if (*p == '+') {
        p++;
    }
    if (D_80087090[*p] & 8) {
        D_800B3C50 = 1;
        value = *p++ - '0';
        while (D_80087090[*p] & 8) {
            value *= 10.0;
            value += (*p++ - '0');
        }
    }
    if (*p == '.') {
        p++;
        power = 0.1;
        if (D_80087090[*p] & 8) {
            D_800B3C50 = 1;
            value += (*p++ - '0') * power;
            while (D_80087090[*p] & 8) {
                power *= 0.1;
                value += (*p++ - '0') * power;
            }
        }
    }
    if (D_800B3C50 != 0) {
        if (func_8007AD00(*p) == 'E') {
            p++;
            if (*p == '-') {
                flags |= 2;
                p++;
            } else if (*p == '+') {
                p++;
            }
            if (D_80087090[*p] & 8) {
                exp = *p++ - '0';
                while (D_80087090[*p] & 8) {
                    exp *= 10;
                    exp += (*p++ - '0');
                }
                if (flags & 2) {
                    if (exp >= 512) {
                        value = 0.0;
                        goto done;
                    }
                    ptr = &negPow[8];
                } else {
                    if (exp >= 512) {
                        value = 1.0 / 0.0;
                        if (flags & 1) {
                            value = -value;
                        }
                        goto done;
                    }
                    ptr = &posPow[8];
                }
                for (bit = 0x100; bit != 0; bit >>= 1) {
                    if (exp & bit) {
                        value *= *ptr;
                    }
                    ptr--;
                }
            } else {
                goto done;
            }
        }
        if (flags & 1) {
            value = -value;
        }
    }
done:
    if (endptr != NULL) {
        *endptr = (char *)p;
    }
    return value;
}
