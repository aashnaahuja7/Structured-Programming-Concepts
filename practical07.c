#include <stdio.h>

int main()
{
    int a = 10, b = 6, c, x = 5;

    printf("Arithmetic Operators\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    printf("\nRelational Operators\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    printf("\nLogical Operators\n");
    printf("(a > 5 && b > 8) : %d\n", (a > 5 && b > 8));
    printf("(a > 5 || b > 8) : %d\n", (a > 5 || b > 8));
    printf("!(a > 5)         : %d\n", !(a > 5));

    printf("\nAssignment Operators\n");
    c = a;
    printf("c = a   : %d\n", c);
    c += b;
    printf("c += b  : %d\n", c);
    c -= b;
    printf("c -= b  : %d\n", c);
    c *= b;
    printf("c *= b  : %d\n", c);
    c /= b;
    printf("c /= b  : %d\n", c);
    c %= b;
    printf("c %%= b  : %d\n", c);

    printf("\nIncrement and Decrement Operators\n");
    printf("x++ : %d\n", x++);
    printf("++x : %d\n", ++x);
    printf("x-- : %d\n", x--);
    printf("--x : %d\n", --x);

    printf("\nBitwise Operators\n");
    printf("a & b  : %d\n", a & b);
    printf("a | b  : %d\n", a | b);
    printf("a ^ b  : %d\n", a ^ b);
    printf("~a     : %d\n", ~a);
    printf("a << 1 : %d\n", a << 1);
    printf("a >> 1 : %d\n", a >> 1);

    return 0;
}