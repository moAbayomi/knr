#include <stdio.h>

int main(void)
{
    // C=(5/9)(oF-32)

    int lower = 0;
    int higher = 300;
    int step = 20;

    for (int i = lower; i <= higher; i += 20)
    {
        float c = (5 * (i - 32))/ 9;
        printf("temp in fahr %d fahr| %f celc\n", i, c);
    }
}

