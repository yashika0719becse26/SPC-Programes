#include <stdio.h>

int main(void) 
{

    int terms;
    int first = 0, second = 1;
    printf("Enter the number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0) {
        printf("Please enter a positive number of terms.\n");
        return 1;
    }

    printf("Fibonacci series: ");

    for (int i = 0; i < terms; i++) {
        printf("%d ", first);

        int next = first + second;
        first = second;
        second = next;
    }

    printf(“\n");

    return 0;
}
