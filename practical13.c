#include <stdio.h>

int main()
{
    int num, temp, digit, count = 0, reverse = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;

    while (temp != 0)
    {
        digit = temp % 10;
        reverse = reverse * 10 + digit;
        temp = temp / 10;
        count++;
    }

    printf("Number of digits = %d\n", count);
    printf("Reverse of %d = %d\n", num, reverse);

    return 0;
}