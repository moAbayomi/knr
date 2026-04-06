#include <stdio.h>
#include <stdlib.h>

float celc(int);

int main(void) {

    int lower;
    int higher;
    int step;

    lower = 0;
    higher = 300;
    step = 20;

    while(lower <= higher) {
        printf("%d fahr -> %.2f celc\n", lower, celc(lower));
        lower += step;
    }
    return 0;
}

float celc(int f) {
    return (5.0/9.0) * (f - 32);
}