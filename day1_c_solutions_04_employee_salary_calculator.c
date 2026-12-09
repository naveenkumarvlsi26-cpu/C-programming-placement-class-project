#include <stdio.h>

int main() {
    float basic, hra, da, gross;
    printf("Enter employee's basic salary: ");
    scanf("%f", &basic);

    hra = 0.20 * basic;
    da = 0.10 * basic;
    gross = basic + hra + da;

    printf("HRA = %.2f\n", hra);
    printf("DA = %.2f\n", da);
    printf("Gross salary = %.2f\n", gross);

    return 0;
}
