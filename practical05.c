#include <stdio.h>

#define PI 3.14             

int global_count = 10;          

int main()
{
    int age = 18;               
    float percentage = 85.5;
    char grade = 'A';
    const int MAX_MARKS = 100; 

    printf("Age = %d\n", age);
    printf("Percentage = %.2f\n", percentage);
    printf("Grade = %c\n", grade);
    printf("Maximum Marks = %d\n", MAX_MARKS);
    printf("Value of PI = %.2f\n", PI);
    printf("Global Count = %d\n", global_count);

    return 0;
}