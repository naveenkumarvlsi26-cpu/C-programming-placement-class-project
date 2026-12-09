#include <stdio.h>

int main() {
    int amount, n500, n200, n100, rem;
    printf("Enter amount: ");
    scanf("%d", &amount);

    n500 = amount / 500;
    rem = amount % 500;

    n200 = rem / 200;
    rem = rem % 200;

    n100 = rem / 100;
    rem = rem % 100;

    printf("500 Notes = %d\n", n500);
    printf("200 Notes = %d\n", n200);
    printf("100 Notes = %d\n", n100);
    printf("Remaining = %d\n", rem);

    return 0;
}
