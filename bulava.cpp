#include "bulava.h"
#include <cmath>

// Гипотенуза
double hypotenuse(double a, double b) {
    return sqrt(a*a + b*b);
}

// Площадь прямоугольного треугольника
double rightTriangleArea(double a, double b) {
    return a * b / 2;
}
