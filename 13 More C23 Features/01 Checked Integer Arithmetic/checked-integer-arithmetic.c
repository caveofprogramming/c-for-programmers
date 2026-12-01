#include <stdckdint.h>
#include <limits.h>
#include <stdio.h>

int main(void)
{
    int result;

    int max = INT_MAX;

    result = max + 5;
    printf("%d\n", result);

    bool overflow = ckd_add(&result, max, 7);
    printf("max + 7 => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_add(&result, 7, 8);
    printf("7 + 8 => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_mul(&result, max, 2);
    printf("max * 2 => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_mul(&result, 3, 4);
    printf("3 x 4 => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_sub(&result, -1, max);
    printf("-1 - max => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_sub(&result, -2, max);
    printf("-2 - max => overflow: %d, result: %d\n", overflow, result);

    overflow = ckd_sub(&result, 8, 5);
    printf("8 - 5 - overflow: %d, result: %d\n", overflow, result);

    return 0;
}