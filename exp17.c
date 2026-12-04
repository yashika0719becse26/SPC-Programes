#include <stdio.h>
int main(void) {
    for (int row = 1; row <= 6; row++) {
        for (int column = 1; column <= 6; column++) {
            printf("%d\t", row * column);
        }
        printf("\n");
    }
    return 0;
}
