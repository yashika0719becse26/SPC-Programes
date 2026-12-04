#include <stdio.h>

int main(void) {
    int number = 20;
    short smallNumber = 5;
    unsigned int positiveNumber = 10;
    long largeNumber = 100000L;
    float price = 12.5f;
    double preciseValue = 3.14159;
    char letter = 'C';

    printf("Sizes (in bytes):\n");
    printf("char: %zu\n", sizeof(letter));
    printf("short: %zu\n", sizeof(smallNumber));
    printf("int: %zu\n", sizeof(number));
    printf("unsigned int: %zu\n", sizeof(positiveNumber));
    printf("long: %zu\n", sizeof(largeNumber));
    printf("float: %zu\n", sizeof(price));
    printf("double: %zu\n", sizeof(preciseValue));

    printf("\nSample arithmetic:\n");
    printf("number + smallNumber = %d\n", number + smallNumber);
    printf("number * positiveNumber = %u\n", number * positiveNumber);
    printf("price / 2 = %.2f\n", price / 2);

    return 0;
}