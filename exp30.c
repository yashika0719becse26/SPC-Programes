#include <stdio.h>
#include <string.h>
void reverseString(char text[]) {
    int start = 0;
    int end = (int)strlen(text) - 1;
    while (start < end) {
        char temp = text[start];
        text[start] = text[end];
        text[end] = temp;
        start++;
        end--;
    }
}
int main(void) {
    int choice;
    char first[100] = "Hello";
    char second[100] = "World";
    char result[200];
    do {
        printf("\nFirst string: %s\nSecond string: %s\n", first, second);
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n0. Exit\n");
        printf("Choose an option: ");
        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
        switch (choice) {
            case 1:
                printf("Length of first string: %zu\n", strlen(first));
                break;
            case 2:
                strcpy(result, first);
                strcat(result, second);
                printf("Joined string: %s\n", result);
                break;

            case 3:
                strcpy(result, first);
                printf("Copied string: %s\n", result);
                break;

            case 4: {
                int comparison = strcmp(first, second);
                if (comparison == 0)
                    printf("The strings are equal.\n");
                else if (comparison < 0)
                    printf("First string comes before second string.\n");
                else
                    printf("First string comes after second string.\n");
                break;
            }

            case 5:
                strcpy(result, first);
                reverseString(result);
                printf("Reversed first string: %s\n", result);
                break;

            case 0:
                printf("Exiting program.\n");
                break;
            default:
                printf("Please choose a valid option.\n");
        }
    } while (choice != 0);
    return 0;
}
