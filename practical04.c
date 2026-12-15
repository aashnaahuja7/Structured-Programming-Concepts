#include <stdio.h>

int main(void)
{
    char name[20];
    int age, marks1, marks2, marks3;

    printf("Enter your name: ");
    scanf("%s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%d %d %d", &marks1, &marks2, &marks3);

    printf("\n----- Student Details -----\n");
    printf("Name\t\t: %s\n", name);
    printf("Age\t\t: %d\n", age);
    printf("Subject 1 Marks\t: %d\n", marks1);
    printf("Subject 2 Marks\t: %d\n", marks2);
    printf("Subject 3 Marks\t: %d\n", marks3);

    return 0;
}