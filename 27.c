#include <stdio.h>

int main()
{
    int marks[100], n, sum = 0;
    int max, min;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks: ");
        scanf("%d", &marks[i]);

        sum = sum + marks[i];
    }

    max = min = marks[0];

    for (int i = 0; i < n; i++)
    {
        if (marks[i] > max)
            max = marks[i];

        if (marks[i] < min)
            min = marks[i];
    }

    avg = (float)sum / n;

    printf("Total = %d\n", sum);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);

    return 0;
}