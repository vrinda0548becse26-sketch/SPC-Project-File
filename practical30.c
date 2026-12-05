#include <stdio.h>
#include <string.h>

int main()
{
    char s1[50], s2[50], temp[100];
    int choice, result;

    do
    {
        printf("\n===== STRING FUNCTIONS MENU =====\n");
        printf("1. Length of a string (strlen)\n");
        printf("2. Join two strings (strcat)\n");
        printf("3. Copy a string (strcpy)\n");
        printf("4. Compare two strings (strcmp)\n");
        printf("5. Reverse a string (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter a string: ");
            scanf("%s", s1);
            printf("Length = %d\n", (int)strlen(s1));
            break;

        case 2:
            printf("Enter first string: ");
            scanf("%s", s1);
            printf("Enter second string: ");
            scanf("%s", s2);
            strcat(s1, s2);
            printf("After joining: %s\n", s1);
            break;

        case 3:
            printf("Enter a string: ");
            scanf("%s", s1);
            strcpy(s2, s1);
            printf("Copied string: %s\n", s2);
            break;

        case 4:
            printf("Enter first string: ");
            scanf("%s", s1);
            printf("Enter second string: ");
            scanf("%s", s2);
            result = strcmp(s1, s2);
            if (result == 0)
                printf("Both strings are equal\n");
            else if (result > 0)
                printf("First string is greater\n");
            else
                printf("Second string is greater\n");
            break;

        case 5:
            printf("Enter a string: ");
            scanf("%s", s1);
            strcpy(temp, s1);
            strrev(temp);
            printf("Reversed string: %s\n", temp);
            break;

        case 6:
            printf("Thank you!\n");
            break;

        default:
            printf("Invalid choice, try again\n");
        }
    } while (choice != 6);

    return 0;
}