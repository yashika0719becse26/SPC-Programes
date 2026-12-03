#include <stdio.h>

int main()
{
    int i;

    printf("Break example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 4)
            break;

        printf("%d ", i);
    }

    printf("\nContinue example:\n");

    for (i = 1; i <= 5; i++)
    {
        if (i == 3)
            continue;

        printf("%d ", i);
    }

    printf("\nGoto example:\n");

    i = 1;

start:
    printf("%d ", i);
    i++;

    if (i <= 5)
        goto start;

    return 0;
}