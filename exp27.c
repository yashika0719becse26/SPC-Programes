#include <stdio.h>

struct Distance {
    int feet;
    int inches;
};

int main(void) {
    struct Distance first, second, sum;

    printf("Enter the first distance (feet inches): ");
    scanf("%d %d", &first.feet, &first.inches);

    printf("Enter the second distance (feet inches): ");
    scanf("%d %d", &second.feet, &second.inches);

    sum.feet = first.feet + second.feet;
    sum.inches = first.inches + second.inches;

    // Convert each 12 inches into 1 foot
    sum.feet += sum.inches / 12;
    sum.inches %= 12;

    printf("Total distance: %d feet %d inches\n", sum.feet, sum.inches);

    return 0;
}
