#include <stdio.h>

int main() {
    int num, d1, d2, d3, product;
    printf("Enter a number: ");
    scanf("%d", &num);

    d1 = num / 100;
    d2 = (num % 100) / 10;
    d3 = num % 10;
    product = d1 * d2 * d3;

    printf("Product of digits = %d\n", product);

    return 0;
}
