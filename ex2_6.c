#include <stdio.h>
#include <stdbool.h>

unsigned setbits(unsigned x, int p, int n, unsigned y) {
    return x & ~(~(~0 << n) << (p + 1 - n))| (y & ~(~0 << n))<< (p+1-n);
}
int main(void) {
    printf("%d\n", setbits(40, 4, 3, 15));
}