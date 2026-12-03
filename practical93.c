/*Practice while an array of integers is given, find all duplicates in the array.*/
#include <stdio.h>

int main() {
    int arr[] = {4, 2, 7, 4, 8, 2, 9, 4};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, foundAny = 0;

    printf("Duplicate elements: ");
    for (i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                alreadyPrinted = 1;
                break;
            }
        }
        if (alreadyPrinted) continue;

        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                foundAny = 1;
                break;
            }
        }
    }
    if (!foundAny) printf("None");
    printf("\n");
    return 0;
}
