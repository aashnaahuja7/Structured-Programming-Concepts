#include <stdio.h>

int main()
{
    int a = 20, b = 6;

    printf("Size of char = %zu bytes\n", sizeof(char));
    printf("Size of int = %zu bytes\n", sizeof(int));
    printf("Size of float = %zu bytes\n", sizeof(float));
    printf("Size of double = %zu bytes\n", sizeof(double));
    printf("Size of short int = %zu bytes\n", sizeof(short int));
    printf("Size of long int = %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int = %zu bytes\n", sizeof(unsigned int));

    printf("\nSum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", a / b);
    printf("Remainder = %d\n", a % b);

    return 0;
}