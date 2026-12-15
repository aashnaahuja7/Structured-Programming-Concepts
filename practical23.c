/* Experiment 23 */

#include <stdio.h>

int main()
{
    int arr[50], n, i, j, found, count, flag = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nDuplicate elements:\n");

    for (i = 0; i < n; i++)
    {
        found = 0;

        for (j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                found = 1;
                break;
            }
        }

        if (found == 0)
        {
            count = 1;

            for (j = i + 1; j < n; j++)
            {
                if (arr[j] == arr[i])
                    count++;
            }

            if (count > 1)
            {
                printf("%d appears %d times\n", arr[i], count);
                flag = 1;
            }
        }
    }

    if (flag == 0)
        printf("No duplicates found\n");

    return 0;
}