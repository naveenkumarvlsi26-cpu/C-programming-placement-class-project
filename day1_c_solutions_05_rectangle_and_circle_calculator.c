#include <stdio.h>

int main() {
    float length, breadth, radius;
    float rect_area, rect_perim, circle_area, circle_circ;
    float pi = 3.14;

    printf("Enter length and breadth of rectangle: ");
    scanf("%f %f", &length, &breadth);
    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    rect_area = length * breadth;
    rect_perim = 2 * (length + breadth);
    circle_area = pi * radius * radius;
    circle_circ = 2 * pi * radius;

    printf("Rectangle Area = %.2f\n", rect_area);
    printf("Rectangle Perimeter = %.2f\n", rect_perim);
    printf("Circle Area = %.2f\n", circle_area);
    printf("Circle Circumference = %.2f\n", circle_circ);

    return 0;
}
