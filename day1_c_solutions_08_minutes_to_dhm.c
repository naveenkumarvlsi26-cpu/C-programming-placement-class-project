#include <stdio.h>

int main() {
    int total_min, days, hours, minutes, rem;
    printf("Enter total minutes: ");
    scanf("%d", &total_min);

    days = total_min / 1440;
    rem = total_min % 1440;
    hours = rem / 60;
    minutes = rem % 60;

    printf("Days = %d, Hours = %d, Minutes = %d\n", days, hours, minutes);

    return 0;
}
