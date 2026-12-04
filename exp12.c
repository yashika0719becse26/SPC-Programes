#include <stdio.h>
int main(void) {
    int number, original, remainder;
    int digits = 0;
    int sum = 0;
    printf("Enter a non-negative integer: ");
    scanf("%d", &number);
    if (number < 0) {
        printf("Please enter a non-negative integer.\n");
        return 1;
    }
    original = number;
    // Count the digits
    if (number == 0) {
        digits = 1;
    } else {
        for (int temp = number; temp > 0; temp /= 10) {
            digits++;
        }
    }
    // Add each digit raised to the number of digits
    for (int temp = number; temp > 0; temp /= 10) {
        int power = 1;
        remainder = temp % 10;
        for (int i = 0; i < digits; i++) {
            power *= remainder;
        }
        sum += power;
    }
    if (sum == original) {
        printf("%d is an Armstrong number.\n", original);
    } else {
        printf("%d is not an Armstrong number.\n", original);
    } 
    return 0;
}
