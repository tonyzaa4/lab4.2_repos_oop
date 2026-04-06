#pragma once
#include "Curve.h"

class Line : public Curve {
private:
    double a;
    double b;

public:
    Line(double a_val, double b_val);

    bool contains(double x, double y) const override;
    void printEquation() const override;
};