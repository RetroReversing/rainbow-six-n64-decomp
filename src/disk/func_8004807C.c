#include "common_local_source_940597839034.h"

#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void setParserBlockSize(char *, int); /* matched callee */
M2C_UNK setParserDelims(s8 *, M2C_UNK *);             /* extern */
M2C_UNK setDataFileName(s8 *, M2C_UNK *);             /* extern */
M2C_UNK initTextParser(s8 *, s32);                   /* extern */
M2C_UNK releaseDataFileTexture(s8 *);                        /* extern */
M2C_UNK parseDataFileBlocks(M2C_UNK);                     /* extern */
extern s8 dataFileBusy;
extern M2C_UNK kParserDelims;
extern M2C_UNK kParserSymbols;
extern M2C_UNK gRenderState;

/* Loads one data file through the shared parser state in gRenderState: sets up the parser for
 * fileId with the delimiter and symbol tables, parses the file's top-level blocks, then closes it.
 * dataFileBusy is set while the load runs. */
void loadDataFile(s32 fileId, M2C_UNK fileName) {
    s8 *parser;

    parser = (char *)&gRenderState + 0x24AD0;
    dataFileBusy = 1;
    initTextParser(parser, fileId);
    setParserDelims(parser, &kParserDelims);
    setDataFileName(parser, &kParserSymbols);
    setParserBlockSize(parser, 0x400);
    parseDataFileBlocks(fileName);
    releaseDataFileTexture(parser);
    dataFileBusy = 0;
}
