#include <stdio.h>

int main() {

    int water[10];
    int total = 0;
    int highest, lowest;
    int count = 0;
    float average;
    int target = 100;

    printf("====================================\n");
    printf("  BARANGAY WATER DISTRIBUTION\n");
    printf("====================================\n");

    for (int i = 0; i < 10; i++) {

        printf("Enter water for Household %d: ", i + 1);
        scanf("%d", &water[i]);

        total = total + water[i];

        if (water[i] >= target) {
            count++;
        } else {
            count = count;
        }
    }

    highest = water[0];
    lowest = water[0];

  
    for (int i = 1; i < 10; i++) {

        if (water[i] > highest) {
            highest = water[i];
        } else {
            highest = highest;
        }

        if (water[i] < lowest) {
            lowest = water[i];
        } else {
            lowest = lowest;
        }
    }

    average = (float) total / 10;

    printf("\n====================================\n");
    printf("       WATER DISTRIBUTION REPORT\n");
    printf("====================================\n");

    for (int i = 0; i < 10; i++) {
        printf("Household %d: %d liters\n", i + 1, water[i]);
    }

    printf("\nTotal Water Distributed: %d liters", total);
    printf("\nAverage Water: %.2f liters", average);
    printf("\nHighest Water Quantity: %d liters", highest);
    printf("\nLowest Water Quantity: %d liters", lowest);

    printf("\nHouseholds receiving %d liters or above: %d", target, count);

    printf("\n====================================\n");

    return 0;
}