#include <stdio.h>

// Global variable (can be accessed using extern)

int globalVar = 50;

void demonstrateStorageClasses() 

{

    // 1. auto variable: re-initialized every time the function is called

    auto int autoVar = 10;

    // 2. static variable: initialized only once, retains value between calls

    static int staticVar = 10;

    // 3. register variable: stored in CPU register for fast access

    register int regVar = 10;

    // 4. extern variable: refers to the global variable declared outside

    extern int globalVar;

    autoVar++;

    staticVar++;

    regVar++;

    globalVar++;

    printf("auto: %d | static: %d | register: %d | extern: %d\n", 

           autoVar, staticVar, regVar, globalVar);

}

int main() {

    printf("First function call:\n");

    demonstrateStorageClasses();

    printf("\nSecond function call:\n");

    demonstrateStorageClasses();

    printf("\nThird function call:\n");

    demonstrateStorageClasses();

    return 0;

}
