#include <stdio.h>

int main(void) {
    char name[70];
    int age;
    float weight, height, bmi;

    printf("Name: ");
    scanf("%69s", name);

    printf("Weight: ");
    scanf("%f", &weight);

    printf("Height: ");
    scanf("%f", &height);

    printf("Age: ");
    scanf("%d", &age);

    bmi = weight / (height * height);

    printf("\nBMI: %.2f\n", bmi);

    if (bmi < 18.5) {
        printf("You are underweight.\n");
    } else if (bmi <= 24.9) {
        printf("You have a normal weight.\n");
    } else if (bmi <= 29.9) {
        printf("You are overweight.\n");
    } else if (bmi <= 34.9) {
        printf("You have obesity grade I.\n");
    } else if (bmi <= 39.9) {
        printf("You have obesity grade II.\n");
    } else {
        printf("You have obesity grade III.\n");
    }

    return 0;
}