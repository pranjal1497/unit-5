#include <stdio.h>

int main(void) {
    int number = 10;
    int *ptr = &number;
    int **dptr = &ptr;

    printf("Original value = %d\n", number);

    **dptr = 88;

    printf("Modified value = %d\n", number);

    return 0;
}