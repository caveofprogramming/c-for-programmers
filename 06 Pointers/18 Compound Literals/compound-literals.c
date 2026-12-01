#include <stdio.h>

struct Point {
    int x;
    int y;
};

void print_point(struct Point p)
{
    printf("{%d,%d}\n", p.x, p.y);
}

void print_point_ptr(const struct Point *p)
{
    printf("{%d,%d}\n", p->x, p->y);
}

int main(void)
{
    print_point((struct Point){ .x=1, .y=2});
    print_point_ptr(&(struct Point){ .x=3, .y=4});

    // Temporary array
    int *arr = (int[]){ 1, 2, 3, 4, 5 };
    printf("%d\n", arr[2]);
}
