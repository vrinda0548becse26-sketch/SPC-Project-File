#include <stdio.h> 
#include <math.h>
 int main() 
{
 float u, a, t, s, v; 
float b, c, p, T, H; 
// Equation (i): V = u + at
 printf("Enter u, a and t: "); 
scanf("%f %f %f", &u, &a, &t);
v = u + a * t; 
printf("V = u + at = %.2f\n", v); 
s = u * t + 0.5f * a * t * t; 
printf("S = ut + 1/2 at^2 = %.2f\n", s); 
printf("\nEnter a, b and c: "); 
scanf("%f %f %f", &a, &b, &c); 
if (b < 0) 
{ 
printf("Square root of b is not real.\n"); 
} 
else 
{
 T = 2 * a + sqrt(b) + 9 * c;
 printf("T = 2a + sqrt(b) + 9c = %.2f\n", T);
 } 
printf("\nEnter b and p: "); 
scanf("%f %f", &b, &p); 
H = sqrt(b * b + p * p);
 printf("H = sqrt(b^2 + p^2) = %.2f\n", H);
 return 0; 
} 
