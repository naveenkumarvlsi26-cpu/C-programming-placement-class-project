#include <stdio.h>

int main() {
    int num, d1, d2, d3, d4;
    printf("Enter a number: ");
    scanf("%d", &num);

    d1 = num / 1000;
    d2 = (num % 1000) / 100;
    d3 = (num % 100) / 10;
    d4 = num % 10;

    printf("First digit = %d\n", d1);
    printf("Second digit = %d\n", d2);
    printf("Third digit = %d\n", d3);
    printf("Fourth digit = %d\n", d4);

    return 0;
}
