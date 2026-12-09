#include <stdio.h>

int main() {
    int num, hundreds, tens, units, swapped;
    printf("Enter a number: ");
    scanf("%d", &num);

    hundreds = num / 100;
    tens = (num % 100) / 10;
    units = num % 10;
    swapped = (units * 100) + (tens * 10) + hundreds;

    printf("After swapping = %d\n", swapped);

    return 0;
}
