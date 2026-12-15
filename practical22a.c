/* Experiment 22 (a) */

#include <stdio.h>

int main()
{
    int marks[50], n, i, total = 0, highest, lowest;
    float average;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    average = (float)total / n;

    printf("\nTotal marks = %d\n", total);
    printf("Average marks = %.2f\n", average);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);

    return 0;
}