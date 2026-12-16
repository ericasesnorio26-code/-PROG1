#include <stdio.h>

const float RATE = 150.00;

float calculateFare(char travelClass) {
    if (travelClass == 'E' || travelClass == 'e') {
        return 2500.00;
    } else if (travelClass == 'B' || travelClass == 'b') {
        return 6500.00;
    } else {
        return -1; 
    }
}

float checkBaggage(char travelClass, float baggageWeight) {
    float allowance;

    if (travelClass == 'E' || travelClass == 'e') {
        allowance = 20.00;
    } else {
        allowance = 40.00;
    }

    if (baggageWeight > allowance) {
        return (baggageWeight - allowance) * RATE;
    } else {
        return 0;
    }
}

void printTicket(char travelClass, float baggageWeight, float baseFare, float excessFee) {
    int isEconomy = (travelClass == 'E' || travelClass == 'e');
    float allowance = isEconomy ? 20.00 : 40.00;
    float totalFare = baseFare + excessFee;

    printf("\n----- BOARDING SUMMARY -----\n");
    printf("Travel Class: %s\n", isEconomy ? "Economy" : "Business");
    printf("Base Fare: PHP %.2f\n", baseFare);
    printf("Baggage Weight: %.1f kg (Allowance: %.0f kg)\n", baggageWeight, allowance);
    printf("Excess Baggage Fee: PHP %.2f\n", excessFee);
    printf("Total Fare: PHP %.2f\n", totalFare);
    printf("-----------------------------\n");
}

int main() {
    char travelClass;
    float bagWeight;

    printf("Enter travel class (E-conomy / B-usiness): ");
    scanf(" %c", &travelClass);
    printf("Enter baggage weight (kg): ");
    scanf("%f", &bagWeight);

    float baseFare = calculateFare(travelClass);
    if (baseFare < 0) {
        printf("Invalid Input!");
        return 0;
    }

    float excessFee = checkBaggage(travelClass, bagWeight);
    printTicket(travelClass, bagWeight, baseFare, excessFee);

    return 0;
}
