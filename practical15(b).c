#include <stdio.h>

int main()
{
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch(num > 0 ? 1 : (num < 0 ? -1 : 0))
    {
        case 1:
            printf("Number is Positive");
            break;

        case -1:
            printf("Number is Negative");
            break;

        case 0:
            printf("Number is Zero");
            break;
    }

    return 0;
}
