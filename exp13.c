#include <stdio.h>
int main(void) {
    int number, original, temp;
    int count = 0, reverse = 0;
    printf("Enter an integer: ");
    scanf("%d", &number);
    original = number;
    temp = number;
    // Count digits and construct the reverse
    if (temp == 0) {
        count = 1;
    } else {
        while (temp != 0) {
            int digit = temp % 10;
            reverse = reverse * 10 + digit;
            count++;
            temp /= 10;
        }
    }
    // Keep the sign for negative numbers
    if (original < 0) {
        reverse = -reverse;
    }
    printf("Number of digits: %d\n", count);
    printf("Reversed number: %d\n", reverse);
    return 0;
}
