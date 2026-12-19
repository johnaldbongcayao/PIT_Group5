#include <stdio.h>

int main() {
    int quantity[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;

    printf("CANTEEN SALES ANALYZER\n");

    for (int i = 0; i < 10; i++) {
        printf("Enter quantity for transaction %d: ", i + 1);
        scanf("%d", &quantity[i]);

        total += quantity[i];

        if (i == 0) {
            highest = quantity[i];
            lowest = quantity[i];
        } else {
            if (quantity[i] > highest)
                highest = quantity[i];

            if (quantity[i] < lowest)
                lowest = quantity[i];
        }

        if (quantity[i] >= 10) {
            count++;
        } else {
            count = count;
        }
    }

    average = total / 10.0;

    printf("\n===== SALES SUMMARY =====\n");

    printf("Quantities sold: ");
    for (int i = 0; i < 10; i++) {
        printf("%d ", quantity[i]);
    }

    printf("\nTotal items sold: %d", total);
    printf("\nAverage quantity: %.2f", average);
    printf("\nHighest quantity: %d", highest);
    printf("\nLowest quantity: %d", lowest);
    printf("\nTransactions with 10 items or above: %d\n", count);

    return 0;
}
