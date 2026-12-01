#include <stdio.h>

// C23
int main(void)
{
    auto value = 7;

    const int DAYS = 7;

    typeof(DAYS) WEEKS = 52; 

    printf("%d, %d\n", DAYS, WEEKS);

    return 0;
}

