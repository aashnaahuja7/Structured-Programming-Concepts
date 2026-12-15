#include <stdio.h>

int main()
{
    int num, temp, digit, n = 0, j, power, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    for (temp = num; temp != 0; temp = temp / 10)
    {
        n++;
    }

    for (temp = num; temp != 0; temp = temp / 10)
    {
        digit = temp % 10;
        power = 1;

        for (j = 1; j <= n; j++)
        {
            power = power * digit;
        }

        sum = sum + power;
    }

    if (sum == num)
        printf("%d is an Armstrong number\n", num);
    else
        printf("%d is not an Armstrong number\n", num);

    return 0;
}