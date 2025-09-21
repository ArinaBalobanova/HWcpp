#include "integrator.h"
#include <cmath>

double Integrator::integrateSquare(double a, double b) {
    return (std::pow(b, 3) - std::pow(a, 3)) / 3.0;
}