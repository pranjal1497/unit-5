#include <stdio.h>

int main(void) {
    int a = 25, b = 9;

    int *p = &a, *q = &b;
    int **pp = &p, **qq = &q;

    printf("Difference = %d\n", **pp - **qq);

    return 0;
}