#include <stdio.h>

#define IN 1
#define OUT 0

/* int main(void) {
    // program that prints its input one word per line
    int c, lastc, state;
    state = OUT;
    while( (c = getchar()) != EOF) {
        if (c == ' ' || c == '\t' || c == '\n') {
            printf("\n");
        } else {
            putchar(c);
        }
    }
} */


int main(void) {
    int c, state;

    state = OUT;

    while((c = getchar()) != EOF) {
        if (c == ' ' || c == '\t' || c == '\n') {
            state = OUT;
            putchar('\n');
        } else if (state == OUT) {
            state = IN;
            putchar(c);
        } else {
            putchar(c);
        }
    }
}