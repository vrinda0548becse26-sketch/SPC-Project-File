#include <stdio.h>
 int main() 
{
 int num, digit, count = 0, reverse = 0;   
printf("Enter a number: ");    
 scanf("%d", &num);  
 for (; num != 0; num = num / 10)     
{         
digit = num % 10;        
 count++;        
 reverse = reverse * 10 + digit;   
  } 
 printf("Number of digits = %d\n", count);     
printf("Reverse of number = %d\n", reverse); 
return 0; 
}
