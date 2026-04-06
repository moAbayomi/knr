#include <stdio.h>

void in_comment(void);
void r_comment(int c);
void echo_quote(int c);


int main(void) {
    int c, d;

    while((c == getchar()) != EOF) {
        r_comment(c);
    }
    return 0;
}

void r_comment(c) {
    int d;


    if(c == '/') {
        if((d = getchar()) == '*') {
            in_comment();
        } else if(d == '/') {
            putchar(c);
            r_comment(d);
        } else {
            putchar(c);
            putchar(d);
        }
    } else if(c == '\'' || c == '"') {
        echo_quote(c);
    } else {
        putchar(c);
    }
}

void in_comment(void) {
    int c, d;

    c = getchar();
    d = getchar();

    while(c != '*' && d != '/') {
        c = d;
        d = getchar();
    }
}

void echo_quote(int c) {

    int d;

    putchar(c);
    while((d = getchar()) != c) {
        putchar(d);
        if(d == '\\') {
            putchar(getchar());
        }
    }
    putchar(d);
}
