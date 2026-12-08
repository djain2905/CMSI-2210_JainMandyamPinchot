#include <stdio.h>

int main(void) {
    int value = 0x01020304;
    unsigned char *bytes = (unsigned char *)&value;

    printf("The bytes in memory are: %d %d %d %d\n",
           bytes[0], bytes[1], bytes[2], bytes[3]);

    if (bytes[0] == 4) {
        printf("This computer is LITTLE-endian.\n");
    } else {
        printf("This computer is BIG-endian.\n");
    }
    return 0;
}