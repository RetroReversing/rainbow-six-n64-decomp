#include "common.h"

/* Returns the ASCII character for digit a: a + '0'. The other three arguments are unused, so it fits a callback signature. */ unsigned int digitToChar(unsigned int digit, unsigned int unused1, unsigned int unused2, unsigned int unused3) { return digit + (48); }
