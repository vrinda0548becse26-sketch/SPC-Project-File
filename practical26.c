#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student students[100];
    int n, i;

    printf("Enter the number of students (max 100): ");
    scanf("%d", &n);

    if (n < 1 || n > 100) {
        printf("Invalid number of students!");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details for Student %d\n", i + 1);

        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n--- Student Records ---\n");
    printf("%-10s %-25s %-10s\n", "Roll No", "Name", "Marks");

    for (i = 0; i < n; i++) {
        printf("%-10d %-25s %-10.2f\n",
               students[i].rollNo,
               students[i].name,
               students[i].marks);
    }

    return 0;
}