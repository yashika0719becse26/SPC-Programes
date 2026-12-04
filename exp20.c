#include <stdio.h>

unsigned long long factorial(int n) {
    unsigned long long result = 1;

    for (int i = 1; i <= n; i++) {
        result *= i;
    }

    return result;
}

int isPrime(int n) {
    if (n < 2) {
        return 0;
    }

    for (int i = 2; i <= n / i; i++) {
        if (n % i == 0) {
            return 0;
        }
    }

    return 1;
}

void swap(int *a, int *b) {
    int temporary = *a;
    *a = *b;
    *b = temporary;
}

int main(void) {
    int number = 5;
    int primeCandidate = 17;
    int first = 10, second = 20;

    printf("Factorial of %d = %llu\n", number, factorial(number));

    if (isPrime(primeCandidate)) {
        printf("%d is prime.\n", primeCandidate);
    } else {
        printf("%d is not prime.\n", primeCandidate);
    }

    printf("Before swapping: first = %d, second = %d\n", first, second);
    swap(&first, &second);
    printf("After swapping:  first = %d, second = %d\n", first, second);

    return 0;
}
