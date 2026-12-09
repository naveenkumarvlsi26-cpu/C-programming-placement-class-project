#include <stdio.h>

int main() {
    int total_sec, hours, minutes, seconds, rem;
    printf("Enter total seconds: ");
    scanf("%d", &total_sec);

    hours = total_sec / 3600;
    rem = total_sec % 3600;
    minutes = rem / 60;
    seconds = rem % 60;

    printf("Hours = %d, Minutes = %d, Seconds = %d\n", hours, minutes, seconds);

    return 0;
}
