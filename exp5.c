#include <stdio.h>

#define MAX_SCORE 100  // A constant defined with a macro

int main(void) {
    int studentAge = 18;       // camelCase variable name
    float average_score = 87.5f; // snake_case variable name
    char grade = 'B';

    printf("Age: %d\n", studentAge);
    printf("Average score: %.1f\n", average_score);
    printf("Grade: %c\n", grade);
    printf("Maximum score: %d\n", MAX_SCORE);

    return 0;
}