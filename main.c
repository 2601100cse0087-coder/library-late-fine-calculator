#include <stdio.h>
#include <string.h>
#include <ctype.h>

int equalIgnoreCase(char a[], char b[]) {
    int i = 0;
    while (a[i] != '\0' && b[i] != '\0') {
        if (tolower((unsigned char)a[i]) != tolower((unsigned char)b[i]))
            return 0;
        i++;
    }
    return a[i] == '\0' && b[i] == '\0';
}

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    char remarks[60][45];
    char types[60][10];
    float amounts[60];
    float balancesAfter[60];
    float currentBalance = 0;
    int txCount = 0;
    float totalCredits = 0, totalDebits = 0;
    int choice;

    printf("=== Pocket Money / Allowance Ledger ===\n");
    printf("Enter opening balance: ");
    scanf("%f", &currentBalance);
    if (currentBalance < 0) {
        printf("Invalid! Opening balance cannot be negative. Set to 0.\n");
        currentBalance = 0;
    }
    clearBuffer();

    do {
        printf("\n--- MENU ---\n");
        printf("1. Add CREDIT (money added)\n");
        printf("2. Add DEBIT (money spent)\n");
        printf("3. Show Full History\n");
        printf("4. Show Summary (Total Credit vs Debit)\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        clearBuffer();

        if (choice == 1 || choice == 2) {
            if (txCount >= 60) {
                printf("Ledger full! Max 60 transactions.\n");
                continue;
            }
            float amt;
            char remark[45];
            printf("Enter amount: ");
            scanf("%f", &amt);
            clearBuffer();
            if (amt <= 0) {
                printf("Invalid amount! Amount must be positive.\n");
                continue;
            }
            printf("Enter remark: ");
            fgets(remark, 45, stdin);
            remark[strcspn(remark, "\n")] = '\0';

            if (choice == 1) {
                strcpy(types[txCount], "CREDIT");
                currentBalance += amt;
                totalCredits += amt;
            } else {
                if (amt > currentBalance) {
                    printf("Blocked! Debit Rs. %.2f exceeds current balance Rs. %.2f\n", amt, currentBalance);
                    printf("Overdraft not allowed.\n");
                    continue;
                }
                strcpy(types[txCount], "DEBIT");
                currentBalance -= amt;
                totalDebits += amt;
            }
            strcpy(remarks[txCount], remark);
            amounts[txCount] = amt;
            balancesAfter[txCount] = currentBalance;
            txCount++;
            printf("Recorded! Current Balance: Rs. %.2f\n", currentBalance);

        } else if (choice == 3) {
            if (txCount == 0) {
                printf("No transactions yet.\n");
            } else {
                printf("\n%-4s %-10s %-12s %-20s %-12s\n", "No.", "Type", "Amount", "Remark", "Balance");
                for (int i = 0; i < txCount; i++) {
                    printf("%-4d %-10s %-12.2f %-20s %-12.2f\n",
                           i + 1, types[i], amounts[i], remarks[i], balancesAfter[i]);
                }
                printf("Current Balance: Rs. %.2f\n", currentBalance);
            }
        } else if (choice == 4) {
            printf("\n--- Summary ---\n");
            printf("Total Credits: Rs. %.2f\n", totalCredits);
            printf("Total Debits : Rs. %.2f\n", totalDebits);
            printf("Current Balance: Rs. %.2f\n", currentBalance);
        } else if (choice != 0) {
            printf("Invalid choice!\n");
        }
    } while (choice != 0);

    printf("Thank you! Final Balance: Rs. %.2f\n", currentBalance);
    return 0;
}
