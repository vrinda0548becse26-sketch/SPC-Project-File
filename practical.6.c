#include <stdio.h>
int main() 
{    
 int a = 10, b = 5;    
 short int s = 20;    
 long int l = 100000L;    
 unsigned int u = 50;     
float f = 5.5f;     
double d = 12.75;    
 char ch = 'A';     
printf("Size of int: %zu bytes\n", sizeof(a));     
printf("Size of short int: %zu bytes\n", sizeof(s));     
printf("Size of long int: %zu bytes\n", sizeof(l));    
printf("Size of unsigned int: %zu bytes\n", sizeof(u));     
printf("Size of float: %zu bytes\n", sizeof(f));     
printf("Size of double: %zu bytes\n", sizeof(d));     
printf("Size of char: %zu byte\n", sizeof(ch));     
printf("\nArithmetic Operations:\n");     
printf("Addition = %d\n", a + b); 
printf("Subtraction = %d\n", a - b); 
printf("Multiplication = %d\n", a * b); 
printf("Division = %d\n", a / b); 
printf("Remainder = %d\n", a % b); 
printf("Float addition = %.2f\n", f + d);
return 0;
}
