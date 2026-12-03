/*Write a menu driven program to show the use of in-built string functions like strlen, strcat, strcpy, strcmp, strrev etc.*/
#include <stdio.h>
#include <string.h>

void reverseString(char s[]) {
    int i = 0, j = (int)strlen(s) - 1;
    while (i < j) {
        char tmp = s[i];
        s[i] = s[j];
        s[j] = tmp;
        i++;
        j--;
    }
}

int main() {
    int choice;
    char s1[100] = "Chitkara", s2[100] = "University", buf[100];

    do {
        printf("\n1. strlen(s1)\n2. strcpy(buf, s1)\n3. strcat(buf, s2)\n4. strcmp(s1, s2)\n5. Reverse s1\n0. Exit\nChoice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of '%s' = %zu\n", s1, strlen(s1));
                break;
            case 2:
                strcpy(buf, s1);
                printf("Copied string: %s\n", buf);
                break;
            case 3:
                strcpy(buf, s1);
                strcat(buf, " ");
                strcat(buf, s2);
                printf("Concatenated string: %s\n", buf);
                break;
            case 4:
                printf("strcmp('%s', '%s') = %d\n", s1, s2, strcmp(s1, s2));
                break;
            case 5:
                strcpy(buf, s1);
                reverseString(buf);
                printf("Reversed '%s' -> '%s'\n", s1, buf);
                break;
            case 0:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);

    return 0;
}
