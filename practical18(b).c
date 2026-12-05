#include <stdio.h>
 
int main() {
    int N;
    int sum = 0;
 
    printf("Enter the value of N: ");
    scanf("%d", &N);
 
    for (int i = 1; i <= N; i++) {
        // Check if the number is perfectly divisible by 2
        if (i % 2 == 0) {
            sum += i; // Add even number to the total sum
        }
    }
 
    printf("The sum of even numbers from 1 to %d is: %d\n", N, sum);
 
    return 0;
}
