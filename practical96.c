/*Implement a structure for student details. Store multiple students in an array and display their information.*/
#include <stdio.h>

struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    struct Student s[2] = {
        {2610990817, "Saanvi", 91.5f},
        {2610990818, "Aarav",  87.0f}
    };

    printf("Roll No\t\tName\t\tMarks\n");
    for (int i = 0; i < 2; i++) {
        printf("%d\t%s\t\t%.2f\n", s[i].rollNo, s[i].name, s[i].marks);
    }
    return 0;
}
