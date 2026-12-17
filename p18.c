#include <stdio.h>

int main(void) {
    int a = 7, b = 6;

    int *p = &a, *q = &b;
    int **pp = &p, **qq = &q;

    printf("Product = %d\n", **pp * **qq);

    return 0;
}