#include <stdio.h>
int main(void) {
    int a = 10, b = 3;
    int x = 5;
    int p = 1, q = 0;
    printf("Arithmetic:\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);
    printf("\nRelational:\n");
    printf("a > b: %d\n", a > b);
    printf("a == b: %d\n", a == b);
    printf(“\nLogical:\n")
    printf("(p && q): %d\n", p && q);
    printf("(p || q): %d\n", p || q);
    printf("!p: %d\n", !p);
    printf("\nAssignment and increment/decrement:\n");
    x += 2;
    printf("After x += 2: %d\n", x);
    x++;
    printf("After x++: %d\n", x);
    x--;
    printf("After x--: %d\n", x);
    printf("\nBitwise (a = 10, b = 3):\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}
