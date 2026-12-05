#include <stdio.h> 
#include <math.h> 
int main() 
{    
 int num, original, digit, count = 0;     
int sum = 0;    
printf("Enter a number: ");    
scanf("%d", &num);    
 if (num < 0) 
{       
printf("Negative numbers are not Armstrong numbers.");         
return 0;     
}   
original = num;   
 int temp = num;     
for (; temp != 0; temp /= 10)
 {         
count++;    
 }    
 if (num == 0)
 {        
 count = 1;     
}     
temp = num;    
 for (; temp != 0; temp /= 10) 
{       
digit = temp % 10;        
 sum += (int)pow(digit, count);    
 }      
if (num == 0) 
{        
 sum = 0;    
 }  
if (sum == original) 
{         
printf("%d is an Armstrong number.", original);
     }
 else 
{        
 printf("%d is not an Armstrong number.", original);     
}
 return 0; 
}
