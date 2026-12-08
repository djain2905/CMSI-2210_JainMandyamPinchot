#include "makeNBOC.h"

int needsSwap(void) {
    int value = 0x01020304;
    unsigned char *bytes = (unsigned char *)&value;

    if (bytes[0] == 4) {
        return 1;
    }
    return 0;
}

unsigned int makeNBO(unsigned int value) {
    if (needsSwap() == 0) {
        return value;
    }

    unsigned int byte0 = (value & 0x000000FF) << 24;
    unsigned int byte1 = (value & 0x0000FF00) << 8;
    unsigned int byte2 = (value & 0x00FF0000) >> 8;
    unsigned int byte3 = (value & 0xFF000000) >> 24;

    return byte0 | byte1 | byte2 | byte3;
}