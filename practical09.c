#include <stdio.h>

int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter u, a and t: ");
    scanf("%f %f %f", &u, &a, &t);

    printf("Enter b, c and p: ");
    scanf("%f %f %f", &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + b + 9 * c;
    H = b * b + p * p;

    printf("\nV = u + at = %.2f\n", V);
    printf("S = ut + 1/2at^2 = %.2f\n", S);
    printf("T = 2a + b + 9c = %.2f\n", T);
    printf("H = b^2 + p^2 = %.2f\n", H);

    return 0;
}