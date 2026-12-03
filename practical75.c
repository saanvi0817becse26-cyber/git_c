/* Declare variables of different types (int, float, char) and constants. Assign values and print them. Experiment with naming conventions and scope.*/
#include <stdio.h>

int globalCount = 10; // File/global scope

int main() {
    int studentId = 817;
    float gpa = 9.15f;
    char grade = 'A';
    const int MAX_CREDITS = 24;

    printf("Global Count: %d | Student ID: %d | GPA: %.2f | Grade: %c | Max Credits: %d\n",
           globalCount, studentId, gpa, grade, MAX_CREDITS);

    {
        int studentId = 999; // Inner block scope shadows outer studentId
        printf("Inner block Student ID: %d\n", studentId);
    }

    printf("Outer block Student ID: %d\n", studentId);
    return 0;
}
