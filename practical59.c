/*Character is Alphabet or Not*/
#include <stdio.h>

int main() {
    char ch;
    scanf(" %c", &ch);
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        printf("Alphabet\n");
    else
        printf("Not an Alphabet\n");
    return 0;
}
