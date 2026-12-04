#include <stdio.h>

#define STUDENTS 5
#define ROWS 2
#define COLS 2

int main(void) {
    int marks[STUDENTS] = {78, 92, 65, 88, 74};
    int total = 0;
    int highest = marks[0];
    int lowest = marks[0];

    for (int i = 0; i < STUDENTS; i++) {
        total += marks[i];

        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    printf("Total marks: %d\n", total);
    printf("Average marks: %.2f\n", (float)total / STUDENTS);
    printf("Highest mark: %d\n", highest);
    printf("Lowest mark: %d\n", lowest);

    int matrixA[ROWS][COLS] = {{1, 2}, {3, 4}};
    int matrixB[ROWS][COLS] = {{5, 6}, {7, 8}};
    int sum[ROWS][COLS];

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            sum[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    printf("\nSum of matrices:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
