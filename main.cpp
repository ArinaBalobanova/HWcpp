#include <iostream>
#include "integrator.h" 

int main() {
    double a, b;

    std::cout << "Enter a: ";
    std::cin >> a;
    std::cout << "Enter b: ";
    std::cin >> b;

    double result = Integrator::integrateSquare(a, b);
    std::cout << "Area under x^2 from " << a << " to " << b
        << " = " << result << std::endl;

    return 0;
}