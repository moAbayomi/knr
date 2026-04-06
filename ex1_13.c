#include <stdio.h>
#include <stdlib.h>

#define IN 1
#define OUT 0
#define MAXHIST 15
#define MAXWORD 11

int main(void) {
    int i, c, nc, state;

    int len;
    int maxvalue;
    int ovflow;
    int word[MAXWORD];

    nc = 0;
    i = 0;
    state = OUT;

    for(i = 0; i < MAXWORD; i++) {
        word[i] = 0;
    }

    while((c = getchar()) != EOF) {
        if(c == ' ' || c == '\n' || c == '\t') {
            state = OUT;
            if (nc > 0) {
                ++word[nc];
            } else {
                ++ovflow;
            }

            nc = 0;
        } else if (state == OUT) {
            state = IN;
            nc = 1;
        } else {
            ++nc;
        }
    }

    maxvalue = 0;
    for(int i = 0; i < MAXWORD; i++) {
        if(word[i] > maxvalue) {
            maxvalue = word[i];
        }
    }

    for (int i = 1; i < MAXWORD; i++) {
        printf("%5d %5d: ", i, word[i]);
        if(word[i] > 0) {
            if((len = word[i] * MAXHIST / maxvalue) <= 0) {
                len = 1;
            }
        } else {
            len = 0;
        }

        while(len > 0) {
            putchar('#');
            --len;
        }
        putchar('\n');
    }
    if(ovflow > 0) {
        printf("there is more %d in %d", ovflow, MAXWORD);
    }
}