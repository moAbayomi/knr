#include <stdio.h>

#define MAXLINE 1000

void revrse(char line[]);
int get_line(char line[], int maxline);

int main(void) {
    int len;

    char line[MAXLINE];
    while((len = get_line(line, MAXLINE)) > 0) {
        revrse(line);
        printf("%s", line);
    }
    return 0;
}

int get_line(char s[], int lim) {
    int c, i, j;

    j = 0;
    for(i = 0; (c = getchar()) != EOF && c != '\n'; i++ ) {
        if( i < lim - 2) {
            s[j] = c;
            ++j;
        }
    }

    if(c == '\n') {
        s[j] = c;
        ++i;
        ++j;
    }
    s[j] = '\0';
    return i;
}

void revrse(char s[]) {
    int i, j;
    char temp;

    i = 0;

    while(s[i] != '\0') {
        ++i;
    }
    --i;
    if(s[i] == '\n') {
        --i;
    }

    j = 0;
    while(j < i) {
      temp = s[j];
      s[j] = s[i];
      s[i] = temp;
      --i;
      ++j;
    }
}