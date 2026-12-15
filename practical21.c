/* Experiment 21 */

#include <stdio.h>

void counter();

int main()
{
    auto int a = 10;
    register int i;
    extern int total;

    printf("auto variable a = %d\n", a);

    printf("register variable i in loop: ");
    for (i = 1; i <= 5; i++)
    {
        printf("%d ", i);
    }

    printf("\nextern variable total = %d\n", total);

    printf("\nCalling counter() 3 times\n");
    counter();
    counter();
    counter();

    return 0;
}

int total = 100;

void counter()
{
    auto int x = 0;
    static int y = 0;

    x++;
    y++;

    printf("auto x = %d, static y = %d\n", x, y);
}