#include "krylova.h"
#include <cmath>

const double PI = 3.14159265358979;

// Объём конуса: V = (1/3) * PI * r^2 * h
double coneVolume(double r, double h) {
    return (1.0 / 3.0) * PI * r * r * h;
}

// Образующая конуса: l = sqrt(r^2 + h^2)
double coneSlant(double r, double h) {
    return sqrt(r * r + h * h);
}

// Площадь боковой поверхности: S = PI * r * l
double coneLateralArea(double r, double h) {
    return PI * r * coneSlant(r, h);
}
