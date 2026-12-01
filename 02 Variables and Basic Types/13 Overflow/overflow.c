#include <limits.h>
#include <stdio.h>

int main()
{
    // well-defined: wraps to 0

    unsigned char uc = 255;
    uc = uc + 1;

    unsigned int u = UINT_MAX;
    u = u + 1;          

    signed char c = 127;
    c = c + 1;

    int s = INT_MAX;
    s = s + 1;          // undefined behavior

    printf("unsigned char: %d\n", uc);
    printf("unsigned int: %d\n", u);
    printf("signed char: %d\n", c);
    printf("signed int: %d\n", s);

    return 0;
}