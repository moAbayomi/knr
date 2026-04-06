#include <stdio.h>

int main(void) {
    int c, i;
    int lim = 1000;
    char s[lim];
    /* for (i=0; i < lim-1 && (c=getchar()) != '\n' && c != EOF; ++i)
 s[i] = c; */
    for(i = 0; i < lim - 1; ++i) {
        c = getchar();
        if(c == '\n') {
            break;
        }
        if(c == EOF) {
            break;
        }
        s[i] = c;
    }
}