#include <stdio.h>

int main() {
    int total_amount, months, monthly_payment, remaining;
    printf("Total amount: ");
    scanf("%d", &total_amount);
    printf("Number of months: ");
    scanf("%d", &months);

    monthly_payment = total_amount / months;
    remaining = total_amount % months;

    printf("Monthly payment = %d\n", monthly_payment);
    printf("Remaining amount = %d\n", remaining);

    return 0;
}
