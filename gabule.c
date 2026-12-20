#include <stdio.h>

int main() {

    int quantity[10];
    int count = 0;
    int total = 0;
    float average;

    printf("CANTEEN SALES ANALYZER\n");
    printf("======================\n");

    for (int i = 0; i < 10; i++) {

        printf("Enter quantity for transaction %d: ", i + 1);
        scanf("%d", &quantity[i]);

        total += quantity[i];

        if (quantity[i] >= 10) {
            count++;
        }
    }

    average = total / 10.0;

    printf("\n===== SALES SUMMARY =====\n");

    printf("Recorded Quantities:\n");

    for (int i = 0; i < 10; i++) {
        printf("Transaction %d: %d items\n",
               i + 1, quantity[i]);
    }

    printf("\nTotal items sold: %d\n", total);
    printf("Average quantity sold: %.2f\n", average);

    printf("Transactions with 10 items or above: %d\n", count);
    printf("Transactions below 10 items: %d\n", 10 - count);

    return 0;
}