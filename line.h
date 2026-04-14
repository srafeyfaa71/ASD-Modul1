#ifndef LINE_H
#define LINE_H

#include "point.h"
#include <string>

struct Line {
    double a;
    double b;
    double c;
}; 

#ifndef EPSILON
#define EPSILON 1e-9
#endif

double gradient(const Line * l,const Point * p);

std::string CheckPointPosition(double gradient);

#endif