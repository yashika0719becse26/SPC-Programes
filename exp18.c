#include <stdio.h>
int main(void)
 {
    // (a) Print the first 10 Fibonacci numbers

    int first = 0, second = 1;
    printf("(a) First 10 Fibonacci numbers: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", first);
        int next = first + second;
        first = second;
        second = next;
    }
    // (b) Sum the even numbers from 1 through N

    int N, sum = 0;
    printf("\n\nEnter N: ");
    scanf("%d", &N);
    for (int i = 2; i <= N; i += 2) {
        sum += i;
    }
    printf("(b) Sum of even numbers up to %d = %d\n", N, sum);

    // (c) Demonstrate break, continue, and goto

    printf("\n(c) Loop control demonstration:\n");
    for (int i = 1; i <= 6; i++) {
        if (i == 2) {
            continue; // Skip 2
        }
        if (i == 5) {
            break;    // Stop the loop at 5
        }
        printf("%d ", i);
    }
    int count = 1;
    printf("\nUsing goto: ");
repeat:
    printf("%d ", count);
    count++;
    if (count <= 3) {
        goto repeat;  // Jump back to the label
    }
    printf("\n");
    return 0;
}

