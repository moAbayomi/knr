#include <stdio.h>

#define MAXLINE 1000

int get_line(char line[], int maxline);
void copy(char from[], char to[]);

int main(void) {
    int len, max;

    char line[MAXLINE];
    char longest[MAXLINE];

    max = 0;
    while((len = get_line(line, MAXLINE)) > 0) {
        if(len > max) {
            max = len;
            copy(longest, line);
        }
    }

    if(max > 0) {
        printf("%d - %s", max, longest);
    }
}

int get_line(char s[], int lim) {

    int i, j, c;

    j = 0; 
    for(i = 0; (c = getchar()) != EOF && c != '\n'; i++) {
        if(s[i] < lim - 2) {
            s[j] = c;
            j++;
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

void copy(char from[], char to[]) {
    int i = 0;
    while((from[i] = to[i]) != '\0') {
        ++i;
    }
}