// Exp 24: Area and circumference of a circle using pointer arguments
#include <stdio.h>

void area_peri(float r, float *a, float *p);

int main() {
    float radius, area, perimeter;

    scanf("%f", &radius);
    area_peri(radius, &area, &perimeter);
    printf("%.2f\n%.2f\n", area, perimeter);
    return 0;
}

void area_peri(float r, float *a, float *p) {
    *a = 3.14 * r * r;
    *p = 2 * 3.14 * r;
}
