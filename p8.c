#include <stdio.h>

int main(void) {
    float a = 20.0f, b = 4.0f;
    float *p = &a, *q = &b;

    if (*q == 0) {
        printf("Division by zero is not allowed.\n");
        return 1;
    }

    printf("Quotient = %.2f\n", *p / *q);

    return 0;
}