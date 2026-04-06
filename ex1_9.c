#include <stdio.h>

int main(void) {
    // a program that copies its input into output, replacing each string of one or more blanks by
    // a single blank.

    int c, lastc;

    while((c = getchar()) != EOF) {
        if (c != ' ') {
            putchar(c);
        }
        if (c == ' ') {
            if (lastc != ' ') {
                putchar(c);
            }
        }
        lastc = c;
    }
    return 0;
}