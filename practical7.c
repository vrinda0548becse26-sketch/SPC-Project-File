#include <stdio.h> 
 int main() 
{    
 int a = 10, b = 3;     
int x = 5, y = 2;     
 printf("Arithmetic Operators \n");     
printf("a + b = %d\n", a + b);     
printf("a - b = %d\n", a - b);     
printf("a * b = %d\n", a * b);     
printf("a / b = %d\n", a / b);     
printf("a %% b = %d\n", a % b);          
 printf(" Relational Operators \n");   

 printf("a > b  = %d\n", a > b);     
printf("a != b = %d\n", a != b);     
printf("a >= b = %d\n", a >= b);     
printf("a <= b = %d\n", a <= b);       
printf(" Logical Operators \n");    

printf("(a > b) && (x > y) = %d\n",  
          (a > b) && (x > y));    
printf("(a < b) || (x > y) = %d\n",  
          (a < b) || (x > y));   
  printf("!(a > b) = %d\n", !(a > b));         
 printf("Assignment Operators \n");    
 int c = 10;    
 printf("Initial c = %d\n", c);     
 c += 5;     
printf("c += 5: %d\n", c);    
 c -= 3;     
printf("c -= 3: %d\n", c);      
c *= 2;     
printf("c *= 2: %d\n", c);     
c /= 4;    
 printf("c /= 4: %d\n", c);    
 c %= 3;     
printf("c %%= 3: %d\n", c);         
printf(" Increment/Decrement \n");     
int n = 5;     
printf("Initial n = %d\n", n);     
printf("n++ = %d\n", n++);     
printf("After n++ = %d\n", n);     
printf("++n = %d\n", ++n);     
printf("n-- = %d\n", n--);     
printf("After n-- = %d\n", n);     
printf("--n = %d\n", --n);           
printf("Bitwise Operators ===\n");    
printf("a & b  = %d\n", a & b);    
printf("a | b  = %d\n", a | b);     
printf("a ^ b  = %d\n", a ^ b);     
printf("~b     = %d\n", ~b);     
printf("a << 1 = %d\n", a << 1);    
printf("a >> 1 = %d\n", a >> 1);      
return 0; 
}
