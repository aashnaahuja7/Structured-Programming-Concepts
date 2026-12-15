#include <stdio.h>

int main()
{
    int a, b, c, max;
    int x = 7, y = 2;
    float f = 5.75;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    max = (a > b && a > c) ? a : (b > c) ? b : c;
    printf("Maximum number = %d\n", max);

    printf("\nType Casting\n");
    printf("x / y = %d\n", x / y);
    printf("(float)x / y = %.2f\n", (float)x / y);
    printf("(int)f = %d\n", (int)f);
    printf("(int)ch = %d\n", (int)ch);
    printf("(char)66 = %c\n", (char)66);

    return 0;
}