#include <stdio.h>

int main() {
    float a, b, sum;

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    sum = a * b;

    printf("The product is: %f\n", sum);
    return 0;
}