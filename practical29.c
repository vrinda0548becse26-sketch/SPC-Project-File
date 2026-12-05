#include <stdio.h>

struct Employee
{
    int id;
    char name[20];      // array within structure
    float salary[3];    // array within structure (salary of 3 months)
};

int main()
{
    struct Employee e[5];   // array of structure
    int i, j;

    // taking input
    for (i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);

        printf("Enter id: ");
        scanf("%d", &e[i].id);

        printf("Enter name: ");
        scanf("%s", e[i].name);

        for (j = 0; j < 3; j++)
        {
            printf("Enter salary of month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    // printing output
    printf("\n----- Employee Details -----\n");
    for (i = 0; i < 5; i++)
    {
        printf("\nId: %d", e[i].id);
        printf("\nName: %s", e[i].name);
        printf("\nSalaries: ");
        for (j = 0; j < 3; j++)
        {
            printf("%.2f ", e[i].salary[j]);
        }
        printf("\n");
    }

    return 0;
}