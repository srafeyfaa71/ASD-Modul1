#include "circle.h"
#include <cmath>

double distance(const Circle * c, const Point * p) {
    return sqrt(pow(p->x - c->centre.x, 2) + pow(p->y - c->centre.y, 2));
}

std::string CheckPointInCircle(double diff) {
    if (std::abs(diff) < EPSILON) {
        return "On Circle";
    } else if (diff < 0) {
        return "Inside";
    } else {
        return "Outside";
    }
}