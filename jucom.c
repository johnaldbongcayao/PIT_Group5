
#include <stdio.h>

int main() {

    int calories[10];
    int total = 0;
    int highest = 0;
    int lowest = 0;
    int qualified = 0;
    float average;

    printf("====================================\n");
    printf("       FITNESS CALORIE ANALYZER\n");
    printf("====================================\n");

    // Get calories from 10 participants
    for (int i = 0; i < 10; i++) {

        printf("Participant %d calories: ", i + 1);
        scanf("%d", &calories[i]);

        total = total + calories[i];

        // Determine highest and lowest
        if (i == 0) {
            highest = calories[i];
            lowest = calories[i];
        }

        if (calories[i] > highest) {
            highest = calories[i];
        }

        if (calories[i] < lowest) {
            lowest = calories[i];
        }

        // Check if participant burned 300 or more
        if (calories[i] >= 300) {
            qualified++;
        }
    }

    // Calculate average
    average = (float) total / 10;

    // Display report
    printf("\n====================================\n");
    printf("          CALORIE REPORT\n");
    printf("====================================\n");

    printf("\nParticipant Calories:\n");

    for (int i = 0; i < 10; i++) {
        printf("Participant %d: %d calories\n",
               i + 1, calories[i]);
    }

    printf("\n------------------------------------\n");
    printf("Total Calories Burned: %d\n", total);
    printf("Average Calories: %.2f\n", average);
    printf("Highest Calories: %d\n", highest);
    printf("Lowest Calories: %d\n", lowest);
    printf("Participants with 300+ calories: %d\n",
           qualified);
    printf("------------------------------------\n");

    printf("\nThank you for using the program!\n");

    return 0;
}
