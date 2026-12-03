/*Bank Transactions with Withdrawal Limits and Account Locking*/
#include <stdio.h>

int main() {
    double balance;
    int q;
    scanf("%lf %d", &balance, &q);
    int failedWithdrawals = 0;
    int locked = 0;
    for (int i = 0; i < q; i++) {
        int type;
        double amount;
        scanf("%d %lf", &type, &amount);
        if (locked) {
            printf("Account Locked\n");
            continue;
        }
        if (type == 1) {
            balance += amount;
            printf("Balance: %.2f\n", balance);
        } else if (type == 2) {
            if (amount > 10000 || amount > balance) {
                failedWithdrawals++;
                printf("Transaction Failed\n");
                if (failedWithdrawals >= 3) {
                    locked = 1;
                    printf("Account Locked\n");
                }
            } else {
                balance -= amount;
                failedWithdrawals = 0;
                printf("Balance: %.2f\n", balance);
            }
        }
    }
    return 0;
}
