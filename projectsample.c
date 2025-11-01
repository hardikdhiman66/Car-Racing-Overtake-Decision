#include <stdio.h>
void analyzeCondition(char condition, int speed);
int main() {
    char condition, choice;
    int speed;

    printf("\n🏁 Car Racing - Overtake Decision System 🏁\n");
    printf("--------------------------------------------\n");
    do {
        printf("\nEnter track condition (C/c = Clear, T/t = Traffic, B/b = Blocked): ");
        scanf(" %c", &condition);

        printf("Enter your current speed (in km/h): ");
        scanf("%d", &speed);

        printf("\nAnalyzing track and speed");
        for (int i = 0; i < 3; i++) {
            printf(".");
        }

        printf("\n\n");
        analyzeCondition(condition, speed);

        printf("\nDo you want to check another condition? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');
    printf("\n🏁 Thank you for using the Overtake Decision System! 🏁\n");
    return 0;
}

void analyzeCondition(char condition, int speed) {
    if (condition == 'C' || condition == 'c') {
        if (speed <= 120)
            printf("✅ Decision: Overtake allowed. Track is clear and speed is safe.\n");
        else
            printf("⚠️ Decision: Track is clear but speed is high! Be cautious.\n");
    }
    else if (condition == 'T' || condition == 't') {
        if (speed <= 80)
            printf("⚠️ Decision: Overtake is risky but possible with caution.\n");
        else
            printf("🚫 Decision: Too risky! Reduce speed before overtaking.\n");
    }
    else if (condition == 'B' || condition == 'b') {
        printf("🚫 Decision: Cannot overtake. Track ahead is blocked.\n");
    }
    else {
        printf("❌ Invalid input. Please enter only C, T, or B.\n");
    }
}