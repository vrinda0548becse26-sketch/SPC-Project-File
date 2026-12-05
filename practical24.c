#include <stdio.h>

int main()
{
    int matA[10][10], matB[10][10], result[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    // Input dimensions of Matrix A
    printf("Enter rows and columns for Matrix A: ");
    scanf("%d %d", &r1, &c1);

    // Input dimensions of Matrix B
    printf("Enter rows and columns for Matrix B: ");
    scanf("%d %d", &r2, &c2);

    // Check dimensions
    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
        r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10)
    {
        printf("Invalid matrix dimensions!");
        return 1;
    }

    // Check multiplication condition
    if (c1 != r2)
    {
        printf("\nError: Matrix multiplication not possible!\n");
        printf("Columns of Matrix A (%d) must equal Rows of Matrix B (%d).\n", c1, r2);
        return 1;
    }

    // Input elements of Matrix A
    printf("\nEnter elements of Matrix A (%dx%d):\n", r1, c1);

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            printf("A[%d][%d]: ", i, j);
            scanf("%d", &matA[i][j]);
        }
    }

    // Input elements of Matrix B
    printf("\nEnter elements of Matrix B (%dx%d):\n", r2, c2);

    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("B[%d][%d]: ", i, j);
            scanf("%d", &matB[i][j]);
        }
    }

    // Initialize result matrix
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            result[i][j] = 0;
        }
    }

    // Multiply matrices
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            for (k = 0; k < c1; k++)
            {
                result[i][j] += matA[i][k] * matB[k][j];
            }
        }
    }

    // Display result
    printf("\nResultant Matrix (%dx%d):\n", r1, c2);

    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}