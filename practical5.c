#include <stdio.h> 
int globalVar = 100;  // Global variable 
const float PI = 3.14;  // Constant
 int main() 
{ 
 int age = 20;
 float marks = 85.5;
 char grade = 'A';
 int localVar = 10;  // Local variable
 printf("Age = %d\n", age);
 printf("Marks = %.2f\n", marks);
 printf("Grade = %c\n", grade); 
 printf("PI = %.2f\n", PI);
 printf("Global Variable = %d\n", globalVar); 
printf("Local Variable = %d\n", localVar);
return 0;
}
