 #include <stdio.h>

 int main()
 {
 int n = 10; 
 int first = 0, second = 1, next;

 printf("The first 10 Fibonacci numbers are:\n"); 

for (int i = 1; i <= n; i++)
 {
 printf("%d ", first); 

next = first + second; 
first = second;
second = next; 
} 
printf("\n"); 
return 0; 
}
