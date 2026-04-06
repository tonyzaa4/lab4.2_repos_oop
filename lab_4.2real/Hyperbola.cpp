#include "Hyperbola.h"
#include <iostream>
#include <cmath>

using namespace std;

Hyperbola::Hyperbola(double a_val, double b_val) {
    a = (a_val == 0) ? 1 : a_val;
    b = (b_val == 0) ? 1 : b_val;
}

bool Hyperbola::contains(double x, double y) const {
    double left_side = (x * x) / (a * a) - (y * y) / (b * b);
    return std::abs(left_side - 1.0) < 1e-6;
}

void Hyperbola::printEquation() const {
    cout << "x^2/" << a * a << " - y^2/" << b * b << " = 1";
}