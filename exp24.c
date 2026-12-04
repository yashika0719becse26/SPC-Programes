#include <stdio.h>

struct Student {
    char name[50];
    int age;
    float marks;
};

int main(void)
 {
    struct Student students[3] = 
{
        {"Asha", 18, 89.5f},
        {"Ravi", 19, 76.0f},
        {"Mina", 18, 92.0f}
    };

    printf("Student Details\n");

    for (int i = 0; i < 3; I++)
 {
        printf("\nStudent %d\n", i + 1);
        printf("Name: %s\n", students[i].name);
        printf("Age: %d\n", students[i].age);
        printf("Marks: %.2f\n", students[i].marks);
    }

    return 0;
}
