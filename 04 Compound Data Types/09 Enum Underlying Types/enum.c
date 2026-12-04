#include <stdio.h>

int main(void)
{
    enum Color: char
    {
        RED,
        GREEN,
        BLUE,
    };

    enum Color c = BLUE;

    printf("%d, %zu\n", GREEN, sizeof(GREEN));
    printf("%d, %zu\n", c, sizeof(c));

    return 0;
}