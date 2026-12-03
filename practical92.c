/*Create a program to store marks of students in an array, calculate total, average, and find highest/lowest marks. Also implement a 2D array for matrix addition.*/
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);

    int marks[n], total = 0, highest, lowest;
    for (i = 0; i < n; i++) {
        printf("Enter mark %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
        if (i == 0 || marks[i] > highest) highest = marks[i];
        if (i == 0 || marks[i] < lowest) lowest = marks[i];
    }

    printf("Total = %d, Average = %.2f, Highest = %d, Lowest = %d\n",
           total, (float)total / n, highest, lowest);

    // 2D Matrix Addition (2x2)
    int A[2][2] = {{1, 2}, {3, 4}};
    int B[2][2] = {{5, 6}, {7, 8}};
    int C[2][2], r, c;

    printf("\nMatrix Sum (A + B):\n");
    for (r = 0; r < 2; r++) {
        for (c = 0; c < 2; c++) {
            C[r][c] = A[r][c] + B[r][c];
            printf("%4d", C[r][c]);
        }
        printf("\n");
    }
    return 0;
}
