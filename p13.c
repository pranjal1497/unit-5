#include <stdio.h>

int main(void) {
    int number = 75;
    int *ptr = &number;
    int **dptr = &ptr;

    printf("Value = %d\n", **dptr);

    return 0;
}