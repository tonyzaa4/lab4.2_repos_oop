#pragma once

class Curve {
public:
    virtual ~Curve() {}

    virtual bool contains(double x, double y) const = 0;
    virtual void printEquation() const = 0;
};