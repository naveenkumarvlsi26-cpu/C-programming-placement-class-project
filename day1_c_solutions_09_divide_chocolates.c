#include <stdio.h>

int main() {
    int chocolates, students, per_student, remaining;
    printf("Total chocolates: ");
    scanf("%d", &chocolates);
    printf("Number of students: ");
    scanf("%d", &students);

    per_student = chocolates / students;
    remaining = chocolates % students;

    printf("Each student gets = %d\n", per_student);
    printf("Remaining chocolates = %d\n", remaining);

    return 0;
}
