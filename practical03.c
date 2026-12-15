/* Program to demonstrate macros and preprocessor directives
   Experiment 3 */

#include <stdio.h>      // includes the header file for printf()

#define PI 3.14         // macro for a constant
#define MAX 100         // macro for a constant

int main(void)
{
    printf("Value of PI = %.2f\n", PI);
    printf("Value of MAX = %d\n", MAX);

    return 0;
}