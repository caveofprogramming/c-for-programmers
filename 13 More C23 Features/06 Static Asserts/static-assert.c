#include <assert.h> // for static_assert

// C11 (message optional in C23)

int main()
{
    // C11
    _Static_assert(sizeof(int) >= 4, "This code requires at least 32-bit ints");
    static_assert(sizeof(void*) == 8, "This code is written for 64-bit only");

    // C23
    static_assert(sizeof(char) == 1);
    //static_assert(sizeof(char) == 2, "Need 2-byte char");
    return 0;
}
