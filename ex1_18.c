#include <stdio.h>

#define MAXLINE 1000

int get_line(char line[], int maxline);
int rmv(char ln[]);


int main(void) {
    int len;
    char line[MAXLINE];

    while((len = get_line(line, MAXLINE)) > 0) {
        if(rmv(line) > 0) {
            printf("%s\n", line);
        }
    }
    return 0;
}


int get_line(char s[], int lim) {
    int i, j, c;

    j = 0;
    for(i = 0; (c = getchar()) != EOF && c != '\n'; i++) {
        if(i < lim - 2) {
            s[j] = c;
            ++j;
        }
    }

    if(c == '\n') {
        s[j] = c;
        ++j;
        ++i;
    }

    s[j] = '\0';
    return i;
}

int rmv(char ln[]) {
    int i; 

    i = 0;

    while(ln[i] != '\n') {
        ++i;
    }
    --i;
    while( i >= 0 && (ln[i] == ' ' || ln[i] == '\t')) {
        --i;
    }

    if(i>=0) {
        ++i;
        ln[i] = '\n';
        ++i;
        ln[i] = '\0';
    }
    return i;
}