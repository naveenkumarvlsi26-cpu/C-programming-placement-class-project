#include <stdio.h>

int main() {
    int total_cm, km, m, cm, rem;
    printf("Enter distance in cm: ");
    scanf("%d", &total_cm);

    km = total_cm / 100000;
    rem = total_cm % 100000;
    m = rem / 100;
    cm = rem % 100;

    printf("Kilometres = %d\n", km);
    printf("Metres = %d\n", m);
    printf("Centimetres = %d\n", cm);

    return 0;
}
