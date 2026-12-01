#include <stdio.h>

int get_value()
{
    return 42;
}

int main(void)
{
    const int C1 = 7;
    constexpr int C2 = 7;

    const int C3 = get_value();

    // This doesn't work.
    constexpr int C4 = get_value();

    return 0;
}


