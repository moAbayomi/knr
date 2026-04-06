#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int x = 1;
    printf("%d\n", x >> 2);
    printf("%d\n", ~-8);
    printf("%d\n", x & ~077);
}