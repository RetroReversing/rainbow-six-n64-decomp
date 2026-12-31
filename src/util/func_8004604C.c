#include "common.h"

/* Sets the double-quote character of a text parser record. */
void setParserDoubleQuote(Parser *parser, s32 quote) {
    parser->quote0 = quote;
}
