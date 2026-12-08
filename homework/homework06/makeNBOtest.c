#include <stdio.h>
#include <arpa/inet.h>
#include "makeNBOC.h"

void showBytes(unsigned int value) {
    unsigned char *bytes = (unsigned char *)&value;
    printf("%d %d %d %d\n", bytes[0], bytes[1], bytes[2], bytes[3]);
}

int main(void) {
    unsigned int value = 0x01020304;
    unsigned int result = makeNBO(value);

    if (needsSwap() == 1) {
        printf("This computer is little-endian, so the bytes need to be swapped.\n");
    } else {
        printf("This computer is big-endian, so no swap is needed.\n");
    }

    printf("Original bytes:    ");
    showBytes(value);
    printf("After makeNBO():   ");
    showBytes(result);
    printf("After htonl():     ");
    showBytes(htonl(value));

    if (result == htonl(value)) {
        printf("makeNBO() matches htonl().\n");
    } else {
        printf("makeNBO() does NOT match htonl().\n");
    }
    return 0;
}