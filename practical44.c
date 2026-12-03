/*Sum and Average of Array Elements*/
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int arr[n];
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        sum += arr[i];
    }
    double avg = (n > 0) ? (double)sum / n : 0.0;
    printf("Sum: %lld\n", sum);
    printf("Average: %.2f\n", avg);
    return 0;
}
