/* Experiment 19 */

#include <stdio.h>

void primeInterval(int low, int high);

int main()
{
    int low, high;

    printf("Enter the lower limit: ");
    scanf("%d", &low);

    printf("Enter the upper limit: ");
    scanf("%d", &high);

    printf("Prime numbers between %d and %d: ", low, high);
    primeInterval(low, high);
    printf("\n");

    return 0;
}

void primeInterval(int low, int high)
{
    int i, j, flag;

    for (i = low; i <= high; i++)
    {
        flag = 1;

        if (i < 2)
            flag = 0;

        for (j = 2; j <= i / 2; j++)
        {
            if (i % j == 0)
            {
                flag = 0;
                break;
            }
        }

        if (flag == 1)
            printf("%d ", i);
    }
}