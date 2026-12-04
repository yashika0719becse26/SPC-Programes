#include <stdio.h>

int main(void) {
    int numbers[] = {4, 2, 7, 2, 4, 9, 7, 4};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("Duplicate values: ");

    for (int i = 0; i < size; i++) {
        int alreadyChecked = 0;

        // Skip values that appeared earlier
        for (int k = 0; k < i; k++) {
            if (numbers[k] == numbers[i]) {
                alreadyChecked = 1;
                break;
            }
        }

        if (alreadyChecked) {
            continue;
        }

        // Check whether this value appears again
        for (int j = i + 1; j < size; j++) {
            if (numbers[i] == numbers[j]) {
                printf("%d ", numbers[i]);
                break;
            }
        }
    }

    printf("\n");
    return 0;
}
