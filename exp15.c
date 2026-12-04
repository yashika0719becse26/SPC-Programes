#include <stdio.h>
#include <ctype.h>

int main(void) {
    char letter;
    int number;

    // (i) Check whether an alphabet is a vowel or consonant
    printf("Enter an alphabet: ");
    scanf(" %c", &letter);

    switch (tolower((unsigned char)letter)) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("%c is a vowel.\n", letter);
            break;
        default:
            if (isalpha((unsigned char)letter))
                printf("%c is a consonant.\n", letter);
            else
                printf("The input is not an alphabet.\n");
    }

    // (ii) Check whether a number is positive, negative, or zero
    printf("Enter a number: ");
    scanf("%d", &number);

    switch ((number > 0) - (number < 0)) {
        case 1:
            printf("%d is positive.\n", number);
            break;
         case -1:
            printf("%d is negative.\n", number);
            break;
        default:
            printf("The number is zero.\n");
    }

    return 0;
}
