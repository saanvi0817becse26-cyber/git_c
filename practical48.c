/* Convert Days into Years, Weeks and Days*/
#include <stdio.h>

int main() {
    int totalDays;
    scanf("%d", &totalDays);
    int years = totalDays / 365;
    int weeks = (totalDays % 365) / 7;
    int days = (totalDays % 365) % 7;
    printf("Years: %d\n", years);
    printf("Weeks: %d\n", weeks);
    printf("Days: %d\n", days);
    return 0;
}
