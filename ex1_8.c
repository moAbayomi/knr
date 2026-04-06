#include <stdio.h>

// this program counts tabs newlines and blanks.

int main(void) {
    int c, tb, nl, bl;
    tb = 0;
    nl = 0;
    bl = 0;

    while ((c = getchar()) != EOF) {
        if (c == '\t') {
            ++tb;
        }
        if (c == ' ') {
            ++bl;
        }
        if (c == '\n') {
            ++nl;
        }
    }

    printf("\nblanks -> %d\ntabs -> %d\nnewlines -> %d\n", bl, tb, nl);
}