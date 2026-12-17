#include <stdio.h>

int main(void) {
    int a = 10, b = 20, temp;
    int *p = &a, *q = &b;

    printf("Before swap: a = %d, b = %d\n", *p, *q);

    temp = *p;
    *p = *q;
    *q = temp;

    printf("After swap: a = %d, b = %d\n", *p, *q);

    return 0;
}