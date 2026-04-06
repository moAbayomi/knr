#include <stdio.h>
#include <stdlib.h>

#define IN 1
#define OUT 0
#define MAXHIST 15
#define MAXWORD 11

int main(void) {

    int i, j, c, nc, state;

    int ovflow;
    int maxvalue;
    int word[MAXWORD];

    nc = 0; 
    i = 0; 
    state = OUT;

    for(i = 0; i < MAXWORD; i++) {
       word[i] = 0;
    }

    while((c = getchar()) != EOF) {
        if (c == ' ' || c == '\n' || c == '\t') {
            state = OUT;
            if(nc > 0) {
                ++word[nc];
            } else {
                ++ovflow;
            }

            nc = 0;
        } else if(state == OUT) {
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

    for(i = MAXHIST; i > 0; i--) {
        for(j = 0; j < MAXWORD; j++ ) {
            if(word[j] * MAXHIST / maxvalue >= i) {
                printf("  #  ");
            }else{
                printf("     ");
            }
        }
        putchar('\n');
    }

    for(i=0; i < MAXWORD; i++) {
        printf("%4d", i);
    }
    putchar('\n');

    for (i=0; i < MAXWORD; i++) {
        printf("%4d", word[i]);
    }
    putchar('\n');
}