#include <stdio.h>

int any(char s1[], char s2[]);
// s1 -> "color"
// s2 -> "wow"
/* Write the function any(s1,s2), which returns the first location in a string s1
where any character from the string s2 occurs, or -1 if s1 contains no characters from s2. */

int main(void) {
    char s1[] = "color";
    char s2[] = "winnlr";

    printf("%d\n", any(s1, s2));

}


int any(char s1[], char s2[]) {
    int i, j;

    for(i = 0; s1[i] != '\0'; i++) {
        for(j = 0; s2[j] != '\0'; j++) {
            if(s1[i] == s2[j]) {
                return i;
            }
        }
    }
    return -1;
}