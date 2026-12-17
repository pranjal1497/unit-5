#include <stdio.h>

int main(void) {
    int a = 6, b = 7;
    int *p = &a, *q = &b;

    printf("Product = %d\n", *p * *q);

    return 0;
}