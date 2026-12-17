#include <stdio.h>

int main(void) {
    float a = 24.0f, b = 6.0f;

    float *p = &a, *q = &b;
    float **pp = &p, **qq = &q;

    if (**qq == 0) {
        printf("Division by zero is not allowed.\n");
        return 1;
    }

    printf("Quotient = %.2f\n", **pp / **qq);

    return 0;
}