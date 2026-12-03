/*: Use array concept to find transpose of a Matrix.*/
#include <stdio.h>

int main() {
    int rows = 2, cols = 3;
    int mat[2][3] = {{10, 20, 30}, {40, 50, 60}};
    int trans[3][2];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            trans[j][i] = mat[i][j];
        }
    }

    printf("Original Matrix (2x3):\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) printf("%4d", mat[i][j]);
        printf("\n");
    }

    printf("\nTranspose Matrix (3x2):\n");
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) printf("%4d", trans[i][j]);
        printf("\n");
    }
    return 0;
}
