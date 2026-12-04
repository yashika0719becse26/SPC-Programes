#include <stdio.h>

#define EMPLOYEE_COUNT 5

struct Employee {
    int id;
    char name[50];  // Array within the structure
    float salary;
};

int main(void) {
    struct Employee employees[EMPLOYEE_COUNT];  // Array of structures

    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        printf("Enter details for employee %d\n", i + 1);

        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Name (one word): ");
        scanf("%49s", employees[i].name);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);
    }

    printf("\n--- Employee Information ---\n");
    for (int i = 0; i < EMPLOYEE_COUNT; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", employees[i].id);
        printf("Name: %s\n", employees[i].name);
        printf("Salary: %.2f\n", employees[i].salary);
    }

    return 0;
}
