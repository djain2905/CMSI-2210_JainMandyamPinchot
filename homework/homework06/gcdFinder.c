#include <stdio.h>
#include <stdint.h>
#include <assert.h>

uint64_t findGCD(uint64_t a, uint64_t b);

int main(void) {
    assert(findGCD(3113041662ULL, 11570925ULL) == 462837);
    assert(findGCD(11570925ULL, 3113041662ULL) == 462837);
    assert(findGCD(48, 18) == 6);
    assert(findGCD(17, 5) == 1);
    assert(findGCD(100, 100) == 100);
    assert(findGCD(7, 0) == 7);
    assert(findGCD(0, 9) == 9);
    assert(findGCD(1, 999999) == 1);

    printf("findGCD(3113041662, 11570925) = %llu\n",
           (unsigned long long)findGCD(3113041662ULL, 11570925ULL));
    printf("All assertions passed.\n");
    return 0;
}