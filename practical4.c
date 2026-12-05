#include <stdio.h>

int main()
{
    char name[50];
    int age;
    float marks1, marks2, marks3;

    // Take user input
    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects: ");
    scanf("%f %f %f", &marks1, &marks2, &marks3);

    // Display student details
    printf("\nStudent Details\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Marks in Subject 1: %.2f\n", marks1);
    printf("Marks in Subject 2: %.2f\n", marks2);
    printf("Marks in Subject 3: %.2f\n", marks3);

    return 0;
}