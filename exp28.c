#include <stdio.h>

struct Complex {
    float real;
    float imaginary;
};

int main(void) {
    struct Complex num1, num2, sum;

    printf("Enter the real and imaginary parts of the first complex number: ");
    scanf("%f %f", &num1.real, &num1.imaginary);

    printf("Enter the real and imaginary parts of the second complex number: ");
    scanf("%f %f", &num2.real, &num2.imaginary);

    sum.real = num1.real + num2.real;
    sum.imaginary = num1.imaginary + num2.imaginary;

    printf("Sum = %.2f %+.2fi\n", sum.real, sum.imaginary);

    return 0;
}
