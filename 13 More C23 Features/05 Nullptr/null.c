#include <stdio.h>
#include <stddef.h> // Defines NULL, but so do other headers

int main(void)
{
    int *p1 = NULL;

    if(p1 == NULL)
    {
        printf("p1 is null\n");
    }

    // nullptr is a keyword in C23
    int *p2 = nullptr;

    if(p2 == nullptr)
    {
        printf("p2 is null\n");
    }

    return 0;
}