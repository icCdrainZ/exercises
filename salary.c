#include <stdio.h>

int main(void) {
    char name[50];
    float grossSalary, incomeTax, socialSecurity, netSalary;

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("Enter your gross salary: ");
    scanf("%f", &grossSalary);

    incomeTax = grossSalary * 0.20f;
    socialSecurity = grossSalary * 0.11f;
    netSalary = grossSalary - incomeTax - socialSecurity;

    printf("\nYour name is %s.", name);
    printf("\nYour income tax is %.2f.", incomeTax);
    printf("\nYour social security contribution is %.2f.", socialSecurity);
    printf("\nYour net salary is %.2f.\n", netSalary);

    return 0;
}