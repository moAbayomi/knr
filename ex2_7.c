#include <stdio.h>

unsigned invert(unsigned x, int p, int n);

int main(void) {
printf("%d\n", invert(40, 4, 3));
}

unsigned invert(unsigned x, int p, int n) {
    return x ^ (~(~0 << n) << (p + 1 - n));
}