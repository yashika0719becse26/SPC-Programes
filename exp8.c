#include <stdio.h>
int main(void) {
    int a = 12, b = 25, c = 18;
    int maximum = (a > b)
                    ? ((a > c) ? a : c)
                    : ((b > c) ? b : c);

    float decimalValue = (float)maximum;       // int to float
    int wholeValue = (int)decimalValue;        // float to int
    char letter = (char)('A' + wholeValue % 26); // int to char
    printf("Numbers: %d, %d, %d\n", a, b, c);
    printf("Maximum: %d\n", maximum);
    printf("Maximum as float: %.2f\n", decimalValue);
    printf("Float cast to int: %d\n", wholeValue);
    printf("Integer converted to char: %c\n", letter);
    return 0;
}
