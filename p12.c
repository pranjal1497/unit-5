#include <stdio.h>

int main(void) {
    int number = 45;
    int *ptr = &number;
    int **dptr = &ptr;

    printf("Address of pointer variable = %p\n", (void *)dptr);

    return 0;
}