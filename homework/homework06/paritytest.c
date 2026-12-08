#include <stdio.h>
#include <assert.h>

int paritygen(unsigned char b);

int main(void) {
    printf("01101001 -> ");
    fflush(stdout);
    assert(paritygen(0x69) == 1);

    printf("10101110 -> ");
    fflush(stdout);
    assert(paritygen(0xAE) == 0);

    printf("00000000 -> ");
    fflush(stdout);
    assert(paritygen(0x00) == 1);

    printf("11111111 -> ");
    fflush(stdout);
    assert(paritygen(0xFF) == 1);

    printf("00000001 -> ");
    fflush(stdout);
    assert(paritygen(0x01) == 0);

    printf("All assertions passed.\n");
    return 0;
}