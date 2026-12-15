/* Experiment 30 */

#include <stdio.h>
#include <string.h>

int main()
{
    char str1[50], str2[50];
    int choice = 0, result;

    printf("Enter first string: ");
    scanf("%s", str1);
    printf("Enter second string: ");
    scanf("%s", str2);

    while (choice != 6)
    {
        printf("\n1. strlen\n");
        printf("2. strcpy\n");
        printf("3. strcat\n");
        printf("4. strcmp\n");
        printf("5. strrev\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Length of first string = %zu\n", strlen(str1));
                break;
            case 2:
                strcpy(str2, str1);
                printf("Second string after copy = %s\n", str2);
                break;
            case 3:
                strcat(str1, str2);
                printf("First string after concatenation = %s\n", str1);
                break;
            case 4:
                result = strcmp(str1, str2);
                if (result == 0)
                    printf("Both strings are equal\n");
                else if (result > 0)
                    printf("First string is greater than second string\n");
                else
                    printf("First string is smaller than second string\n");
                break;
            case 5:
                strrev(str1);
                printf("Reverse of first string = %s\n", str1);
                break;
            case 6:
                printf("Exiting the program\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}