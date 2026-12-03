/*: Write the following programs using switch case statement: (i) To check that an input alphabet is vowel or consonant, (ii) To check whether a number is positive, negative or zero.*/
#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    int num;

    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    char lower = (char)tolower((unsigned char)ch);

    switch (lower) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
            printf("%c is a Vowel.\n", ch);
            break;
        default:
            if (isalpha((unsigned char)ch))
                printf("%c is a Consonant.\n", ch);
            else
                printf("%c is not an alphabet.\n", ch);
    }

    printf("Enter an integer: ");
    scanf("%d", &num);
    int sign = (num > 0) - (num < 0);

    switch (sign) {
        case  1: printf("%d is Positive.\n", num); break;
        case -1: printf("%d is Negative.\n", num); break;
        default: printf("The number is Zero.\n"); break;
    }
    return 0;
}
