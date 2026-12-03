/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks*/
#include <stdio.h>

int main() {
    float marks;
    char grade;

    printf("Enter percentage marks (0-100): ");
    scanf("%f", &marks);

    if (marks >= 90.0f)
        grade = 'A';
    else if (marks >= 75.0f)
        grade = 'B';
    else if (marks >= 60.0f)
        grade = 'C';
    else if (marks >= 40.0f)
        grade = 'D';
    else
        grade = 'F';

    printf("Grade: %c\nRemarks: ", grade);
    switch (grade) {
        case 'A': printf("Outstanding Performance!\n"); break;
        case 'B': printf("Very Good Work!\n"); break;
        case 'C': printf("Good, Keep Improving.\n"); break;
        case 'D': printf("Passed, Needs More Effort.\n"); break;
        case 'F': printf("Failed, Re-attempt Required.\n"); break;
        default : printf("Invalid Grade.\n"); break;
    }
    return 0;
}
