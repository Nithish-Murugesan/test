#include <stdio.h>

int main() {
    float cmheight, mheight;
    int kgweight, gweight, mage, yage;

    // Input height in centimeters
    printf("Enter your height in centimeters: ");
    scanf("%f", &cmheight);

    // Input weight in grams
    printf("Enter your weight in grams: ");
    scanf("%d", &gweight);

    // Input age in years
    printf("Enter your age in years: ");
    scanf("%d", &yage);

    // Convert height to meters
    mheight = cmheight / 100;

    // Convert weight to kilograms
    kgweight = gweight / 1000;

    // Convert age to months
    mage = yage * 12;

    // Output the results
    printf("\nHeight (in meters): %.2f\n", mheight);
    printf("Weight (in kilograms): %d\n", kgweight);
    printf("Age (in months): %d\n", mage);

    return 0;
}
