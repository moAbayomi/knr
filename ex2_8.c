#include <stdio.h>

unsigned rightrot(unsigned x, int n);
int wordlength(void);

int main(void) {
   printf("%u\n", rightrot(43, 3));
}

unsigned rightrot(unsigned x, int n) {
    int rbit;

    rbit = (x & ~(~0 << n)) << (wordlength() - n);
    return (x >> n) | rbit;

}

int wordlength(void) {
    int i;
    unsigned v = (unsigned) ~0;
    for(i = 1; ((v = v >> 1) > 0); ++i)
        ;
    return i;
}
