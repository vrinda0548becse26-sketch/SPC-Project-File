#include <stdio.h>

int main() {

    int n, i;

    float marks[100], total = 0, average, highest, lowest;

    printf("--- PART 1: STUDENT MARKS ANALYSIS ---\n");

    printf("Enter the number of students (max 100): ");

    scanf("%d", &n);

    // Input marks

    for (i = 0; i < n; i++) {

        printf("Enter marks for student %d: ", i + 1);

        scanf("%f", &marks[i]);

        total += marks[i]; // Add to total simultaneously

    }

    // Initialize highest and lowest with the first student's marks

    highest = marks[0];

    lowest = marks[0];

    // Find highest and lowest

    for (i = 1; i < n; i++) {

        if (marks[i] > highest) {

            highest = marks[i];

        }

        if (marks[i] < lowest) {

            lowest = marks[i];

        }

    }

    average = total / n;

    // Display results for Part 1

    printf("\nResults:\n");

    printf("Total Marks   : %.2f\n", total);

    printf("Average Marks : %.2f\n", average);

    printf("Highest Marks : %.2f\n", highest);

    printf("Lowest Marks  : %.2f\n", lowest);


    int rows, cols, j;

    int matA[10][10], matB[10][10], sum[10][10];

    printf("\n--- PART 2: 2D MATRIX ADDITION ---\n");

    printf("Enter number of rows and columns (max 10x10): ");

    scanf("%d %d", &rows, &cols);

    // Input Matrix A

    printf("\nEnter elements of Matrix A:\n");

    for (i = 0; i < rows; i++) {

        for (j = 0; j < cols; j++) {

            printf("A[%d][%d]: ", i, j);

            scanf("%d", &matA[i][j]);

        }

    }

    // Input Matrix B

    printf("\nEnter elements of Matrix B:\n");

    for (i = 0; i < rows; i++) {

        for (j = 0; j < cols; j++) {

            printf("B[%d][%d]: ", i, j);

            scanf("%d", &matB[i][j]);

        }

    }

    // Add Matrix A and Matrix B

    for (i = 0; i < rows; i++) {

        for (j = 0; j < cols; j++) {

            sum[i][j] = matA[i][j] + matB[i][j];

        }

    }

    // Display Resultant Matrix

    printf("\nSum of the two matrices:\n");

    for (i = 0; i < rows; i++) {

        for (j = 0; j < cols; j++) {

            printf("%d\t", sum[i][j]);

        }

        printf("\n");

    }

    return 0;

}
