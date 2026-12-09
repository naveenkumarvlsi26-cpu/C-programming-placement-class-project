#include <stdio.h>

int main() {
    int total_days, years, months, days, rem;
    printf("Enter total days: ");
    scanf("%d", &total_days);

    years = total_days / 365;
    rem = total_days % 365;
    months = rem / 30;
    days = rem % 30;

    printf("Years = %d\n", years);
    printf("Months = %d\n", months);
    printf("Days = %d\n", days);

    return 0;
}
