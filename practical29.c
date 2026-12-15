#include <stdio.h>

struct employee
{
    int id;
    char name[20];
    float salary;
};

int main()
{
    struct employee emp[5];
    int i;

    for (i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%s", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\nEmployee Details\n");
    printf("ID\tName\t\tSalary\n");

    for (i = 0; i < 5; i++)
    {
        printf("%d\t%s\t\t%.2f\n", emp[i].id, emp[i].name, emp[i].salary);
    }

    return 0;
}
