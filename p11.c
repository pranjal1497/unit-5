#include <stdio.h>

int main(void) {
    int number = 45;
    int *ptr = &number;
    int **dptr = &ptr;

    printf("Value using double pointer = %d\n", **dptr);

    return 0;
}