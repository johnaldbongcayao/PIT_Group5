
#include <stdio.h>

int main() {

    float sales[10];
    float total = 0, average;
    float highest, lowest;
    int count = 0;

    printf("PRINTING SHOP SALES MONITORING\n\n");

    // Input 10 sales transactions
    for(int i = 0; i < 10; i++) {

        printf("Enter sales for Transaction %d: ", i + 1);
        scanf("%f", &sales[i]);

        total = total + sales[i];

        // Identify highest and lowest sales
        if(i == 0) {
            highest = sales[i];
            lowest = sales[i];
        } else {

            if(sales[i] > highest) {
                highest = sales[i];
            }

            if(sales[i] < lowest) {
                lowest = sales[i];
            }
        }

        // Count transactions worth 500 or above
        if(sales[i] >= 500) {
            count++;
        } else {
            count = count;
        }
    }

    // Calculate average
    average = total / 10;

    // Display results
    printf("\n===== SALES RESULTS =====\n");

    printf("\nAll Sales Transactions:\n");

    for(int i = 0; i < 10; i++) {
        printf("Transaction %d: PHP %.2f\n",
               i + 1, sales[i]);
    }

    printf("\nTotal Sales: PHP %.2f", total);
    printf("\nAverage Sales: PHP %.2f", average);
    printf("\nHighest Sales: PHP %.2f", highest);
    printf("\nLowest Sales: PHP %.2f", lowest);

    printf("\nTransactions with PHP 500 or above: %d\n", count);

    return 0;
}
