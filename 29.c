#include <stdio.h>

int main()
{
    int a[100], n, found = 0;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Duplicate elements are: ");

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < i; j++)
        {
            if (a[i] == a[j])
                count = 1;
        }

        if (count == 0)
        {
            for (int j = i + 1; j < n; j++)
            {
                if (a[i] == a[j])
                {
                    printf("%d ", a[i]);
                    found = 1;
                    break;
                }
            }
        }
    }

    if (found == 0)
        printf("No duplicates");

    return 0;
}