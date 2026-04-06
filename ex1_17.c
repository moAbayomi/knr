#include <stdio.h>

#define MAXLINE 1000
#define LONGEST 80

int get_line(char line[], int maxline);

int main(void) {
    int len;
    char line[MAXLINE];
    while((len = get_line(line, MAXLINE)) > 0) {
        if(len > LONGEST) {

            printf("%d - %s\n", len, line);
        }
        
    }

    return 0;
}

int get_line(char s[], int lim) {
    int i, j, c;

    j = 0;
    for(i = 0; (c = getchar()) != EOF && c != '\n'; i++) {
        if(s[i] < lim-2) {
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