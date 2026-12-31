#include "common.h"

/* Sets the block size, in bytes, that a text parser reads at a time. */
void setParserBlockSize(Parser *parser, s32 blockSize) {
    parser->f44 = blockSize;
}
