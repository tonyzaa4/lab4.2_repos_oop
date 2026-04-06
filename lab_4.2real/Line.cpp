#include "Line.h"
#include <iostream>
#include <cmath>

using namespace std;

Line::Line(double a_val, double b_val) {
    a = a_val;
    b = b_val;
}

bool Line::contains(double x, double y) const {
    double expected_y = a * x + b;
    return std::abs(y - expected_y) < 1e-6;
}

void Line::printEquation() const {
    cout << "y = " << a << "*x + " << b;
}