#include <iostream>
#include "line.h"
#include "point.h"

using namespace std;

int main() {
    Line l;
    Point p;

    if (cin >> l.a >> l.b >> l.c >> p.x >> p.y) {
        double res = gradient(&l, &p);
        cout << CheckPointPosition(res) << endl;
    }

    return 0;
}