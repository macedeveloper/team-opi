#include "bondareva.h"
#include <cmath>

const double SQRT3 = 1.732050807568877; // корень из трёх

// Площадь равностороннего треугольника: (√3/4)·a²
double equilateralArea(double a) {
    return SQRT3 / 4 * a * a;
}

// Периметр: 3a
double equilateralPerimeter(double a) {
    return 3 * a;
}

// Высота: a·√3/2
double equilateralHeight(double a) {
    return SQRT3 / 2 * a;
}
