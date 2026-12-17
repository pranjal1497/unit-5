#include <stdio.h>

int main(void) {
    int a = 12, b = 8;

    int *p = &a, *q = &b;
    int **pp = &p, **qq = &q;

    printf("Sum = %d\n", **pp + **qq);

    return 0;
}