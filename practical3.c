#include <stdio.h>  // Preprocessor directive 
#define PI 3.14     // Macro to define a constant 
#define RADIUS 5
 int main() 
{
 float area;
 // Calculate the area of a circle
 area = PI * RADIUS * RADIUS;
 printf("Radius = %d\n", RADIUS);
 printf("Value of PI = %.2f\n", PI);
 printf("Area of circle = %.2f\n", area); 
/* The following statement is a comment. It is ignored by the compiler. printf("This line will not execute.\n"); */ 

printf("Comments are ignored by the compiler.\n"); 
return 0; 
} 
