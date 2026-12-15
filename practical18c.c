/* Experiment 18 (c) */

#include <stdio.h>

int main()
{
    int i;

    printf("Using continue and break: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 3)
            continue;
        if (i == 8)
            break;
        printf("%d ", i);
    }

    printf("\nUsing goto: ");
    i = 1;

start:
    if (i <= 5)
    {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");

    return 0;
}