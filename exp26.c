#include <stdio.h>

#define STUDENT_COUNT 3

struct Student {
    char name[50];
    int age;
    float marks;
};

int main(void) {
    struct Student students[STUDENT_COUNT] = {
        {"Anaya", 18, 89.5f},
        {"Ravi", 19, 76.0f},
        {"Meera", 18, 92.5f}
    };

    printf("Student Details\n");

    for (int i = 0; i < STUDENT_COUNT; i++) {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
