#include <stdio.h>

int main(void)
{
    unsigned char image[] = 
    {
        #embed "logo.png"
    };

    printf("%c%c%c\n", 
        image[1], 
        image[2], 
        image[3]);

    return 0;
}