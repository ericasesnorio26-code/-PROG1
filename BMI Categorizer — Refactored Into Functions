#include <stdio.h>

float calculateBMI(float weightKg, float heightM);  
void categorizeBMI(float bmi);                      

int main() {
    float weight, height, bmi;

    printf("Weight(kg): ");
    scanf("%f", &weight);
    printf("Height(meter): ");
    scanf("%f", &height);

    bmi = calculateBMI(weight, height);

    printf("BMI: %.2f\n", bmi);
    categorizeBMI(bmi);

    return 0;
}

float calculateBMI(float weightKg, float heightM) {
    return weightKg / (heightM * heightM);
}

void categorizeBMI(float bmi) {
    if (bmi >= 30.0) {
        printf("Category: Obese");
    } else if (bmi >= 25.0) {
        printf("Category: Overweight");
    } else if (bmi >= 18.5) {
        printf("Category: Normal");
    } else {
        printf("Category: Underweight");
    }
}
