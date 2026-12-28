#include <stdio.h>
#include <string.h>

void clearBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

int main() {
    char bookTitles[50][45];
    int allowedDays[50];
    int daysKept[50];
    float fines[50];
    int count = 0;
    float totalFine = 0;
    int choice;

    printf("=== Library Late Fine Calculator ===\n");

    do {
        printf("\n--- MENU ---\n");
        printf("1. Add Borrowed Book\n");
        printf("2. Show All Records\n");
        printf("3. Show Overdue Books Only\n");
        printf("4. Show Total Fine\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        clearBuffer();

        if (choice == 1) {
            if (count >= 50) {
                printf("List full! Max 50 books.\n");
                continue;
            }
            char title[45];
            int allowed, kept;

            printf("Enter book title: ");
            fgets(title, 45, stdin);
            title[strcspn(title, "\n")] = '\0';

            printf("Enter allowed days: ");
            scanf("%d", &allowed);
            printf("Enter actual days kept: ");
            scanf("%d", &kept);
            clearBuffer();

            if (allowed <= 0 || kept < 0) {
                printf("Invalid! Allowed days must be > 0 and days kept cannot be negative.\n");
                continue;
            }

            strcpy(bookTitles[count], title);
            allowedDays[count] = allowed;
            daysKept[count] = kept;

            int overdue = daysKept[count] - allowedDays[count];
            if (overdue < 0) overdue = 0;
            float fine = overdue * 2.0;

            fines[count] = fine;
            totalFine += fine;
            count++;

            printf("Recorded! Overdue: %d days, Fine: Rs. %.2f\n", overdue, fine);

        } else if (choice == 2) {
            if (count == 0) {
                printf("No records yet.\n");
            } else {
                printf("\n%-4s %-20s %-10s %-10s %-10s %-10s\n", "No.", "Book Title", "Allowed", "Kept", "Overdue", "Fine");
                for (int i = 0; i < count; i++) {
                    int overdue = daysKept[i] - allowedDays[i];
                    if (overdue < 0) overdue = 0;
                    printf("%-4d %-20s %-10d %-10d %-10d Rs. %.2f\n",
                           i + 1, bookTitles[i], allowedDays[i], daysKept[i], overdue, fines[i]);
                }
            }
        } else if (choice == 3) {
            printf("\n--- Overdue Books Only ---\n");
            int found = 0;
            for (int i = 0; i < count; i++) {
                int overdue = daysKept[i] - allowedDays[i];
                if (overdue > 0) {
                    printf("%s - Overdue: %d days, Fine: Rs. %.2f\n", bookTitles[i], overdue, fines[i]);
                    found = 1;
                }
            }
            if (!found) printf("No overdue books.\n");
        } else if (choice == 4) {
            printf("\nTotal Fine across all books: Rs. %.2f\n", totalFine);
        } else if (choice != 0) {
            printf("Invalid choice!\n");
        }
    } while (choice != 0);

    printf("Thank you! Total Fine: Rs. %.2f\n", totalFine);
    return 0;
}
