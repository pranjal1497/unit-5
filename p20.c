#include <stdio.h>

int main(void) {
    int a = 15, b = 35, temp;

    int *p = &a, *q = &b;
    int **pp = &p, **qq = &q;

    printf("Before swap: a = %d, b = %d\n", **pp, **qq);

    temp = **pp;
    **pp = **qq;
    **qq = temp;

    printf("After swap: a = %d, b = %d\n", **pp, **qq);

    return 0;
}