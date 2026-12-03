/*Write a C program to take user input of name, age, and marks in three subjects. Print the details in a formatted way.*/
#include <stdio.h>

int main() {
    char name[50];
    int age;
    float m1, m2, m3, total, avg;

    printf("Enter Name: ");
    scanf("%49s", name);
    printf("Enter Age: ");
    scanf("%d", &age);
    printf("Enter marks in 3 subjects: ");
    scanf("%f %f %f", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    avg = total / 3.0f;

    printf("\n--- Student Summary ---\n");
    printf("Name    : %s\n", name);
    printf("Age     : %d\n", age);
    printf("Marks   : %.2f, %.2f, %.2f\n", m1, m2, m3);
    printf("Total   : %.2f\n", total);
    printf("Average : %.2f\n", avg);
    return 0;
}
