#include <stdio.h>

struct Complex
{
    int real;
    int imaginary;
};

int main()
{
    struct Complex c1, c2, sum;

    printf("Enter first complex number (real imaginary): ");
    scanf("%d %d", &c1.real, &c1.imaginary);

    printf("Enter second complex number (real imaginary): ");
    scanf("%d %d", &c2.real, &c2.imaginary);

    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    printf("\nFirst complex number = %d + %di", c1.real, c1.imaginary);
    printf("\nSecond complex number = %d + %di", c2.real, c2.imaginary);

    printf("\nSum of complex numbers = %d + %di",
           sum.real, sum.imaginary);

    return 0;
}