#include <stdio.h>

int brace, brack, parens;

void in_comment(void);
void in_quote(int c);
void search(int c);

int main(void) {
    int c;
    extern int brace, brack, parens;

    while((c = getchar()) != EOF) {
        if(c == '/') {
            if((c = getchar()) == '*') {
                in_comment();
            } else {
                search(c);
            }
        } else if(c == '\'' || c == '"') {
            in_quote(c);
        } else {
            search(c);
        }

        if(brace < 0) {
            printf("unbalanced braces\n");
            brace = 0;
        } else if(brack < 0) {
            printf("unbalanced brackets\n");
            brack = 0;
        } else if(parens < 0) {
            printf("unbalanced parentheses\n");
            parens = 0;
        }

        if(brace > 0) {
            printf("unbalanced braces\n");
        } else if(brack > 0) {
            printf("unbalanced brackets\n");
        } else if(parens > 0) {
            printf("unbalanced parentheses\n");
        }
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

void in_quote(int c) {
    int d;

    while((d = getchar()) != c) {
        if(d == '\\') {
            getchar();
        }
    }
}

void search(int c ) {
    extern int brack, brace ,parens;

    if(c == '{') {
        ++brace;
    } else if( c == '}') {
        --brace;
    } else if(c == '[') {
        ++brack;
    } else if(c == ']') {
        --brack;
    } else if(c == '(') {
        ++parens;
    } else if(c == ')') {
        --parens;
    }
}