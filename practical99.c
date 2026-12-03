/*Implement in C to store the information of five employees using both concepts i.e. array of structure and array within structure.*/
#include <stdio.h>

struct Employee {
    int id;
    char name[30];
    int weeklyHours[5]; // Array within structure (Mon-Fri hours)
};

int main() {
    struct Employee emp[5] = {
        {101, "Riya",   {8, 8, 7, 8, 8}},
        {102, "Kabir",  {7, 8, 8, 8, 6}},
        {103, "Meera",  {8, 9, 8, 8, 7}},
        {104, "Dev",    {6, 7, 8, 7, 8}},
        {105, "Ananya", {8, 8, 8, 9, 8}}
    };

    for (int i = 0; i < 5; i++) {
        int totalHrs = 0;
        for (int d = 0; d < 5; d++) totalHrs += emp[i].weeklyHours[d];
        printf("ID: %d | Name: %-7s | Total 5-Day Hours: %d\n",
               emp[i].id, emp[i].name, totalHrs);
    }
    return 0;
}
