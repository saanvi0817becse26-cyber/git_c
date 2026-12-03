/*: Experiment with auto, static, register, and extern variables.*/
#include <stdio.h>

int sharedVar = 50; // External linkage definition

void testStorageClasses() {
    auto int a = 10;          // Automatic local variable
    static int sCount = 0;    // Retains value across function calls
    register int rLoop;       // Hint for fast register storage

    sCount++;
    printf("auto a = %d | static sCount = %d | extern sharedVar = %d\n",
           a, sCount, sharedVar);

    for (rLoop = 0; rLoop < 2; rLoop++) {
        // Register loop variable
    }
}

int main() {
    extern int sharedVar;
    testStorageClasses();
    testStorageClasses();
    sharedVar = 75;
    testStorageClasses();
    return 0;
}
