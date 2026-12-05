#include <stdio.h>

// User-defined function to calculate factorial iteratively

unsigned long long factorial(int n) {

    unsigned long long fact = 1;

    for (int i = 1; i <= n; i++) {

        fact *= i;

    }

    return fact;

}

int main() {

    int num = 5;

    printf("Factorial of %d is %llu\n", num, factorial(num));

    return 0;

}
