#include <stdio.h>

int main() {
    int num, d1, d2, d3, reversed;
    printf("Enter a number: ");
    scanf("%d", &num);

    d1 = num / 100;
    d2 = (num % 100) / 10;
    d3 = num % 10;
    reversed = (d3 * 100) + (d2 * 10) + d1;

    printf("Reversed number = %d\n", reversed);

    return 0;
}
