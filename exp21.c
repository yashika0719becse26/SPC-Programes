#include <stdio.h>

int sharedValue = 100;  // Global variable

void showValues(void)
 {

    auto int temporary = 10;
    static int count = 0;
    register int fastValue = 5;
    extern int sharedValue;

    count++;

    printf("auto variable: %d\n", temporary);
    printf("static variable (call %d): %d\n", count, count);
    printf("register variable: %d\n", fastValue);
    printf("extern variable: %d\n\n", sharedValue);

}

int main(void) {
    showValues();
    showValues();

    return 0;
}
