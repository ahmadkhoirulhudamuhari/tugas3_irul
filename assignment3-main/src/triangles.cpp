#include <cmath>
#include <algorithm>
#include "include/triangle.hpp"

using namespace std;

Triangle::Triangle(Point2D a, Point2D b, Point2D c)
{
    A = a;
    B = b;
    C = c;
}

double distance(Point2D p1, Point2D p2)
{
    double dx = p1.GetX() - p2.GetX();
    double dy = p1.GetY() - p2.GetY();
    return sqrt(dx * dx + dy * dy);
}

string Triangle::getType()
{
    double AB = distance(A, B);
    double BC = distance(B, C);
    double CA = distance(C, A);

    double eps = 1e-6;

    if (abs(AB - BC) < eps && abs(BC - CA) < eps)
        return "sama sisi";

    double s[3] = {AB, BC, CA};
    sort(s, s + 3);

    if (abs(s[0]*s[0] + s[1]*s[1] - s[2]*s[2]) < eps)
        return "siku-siku";

    if (abs(AB - BC) < eps || abs(BC - CA) < eps || abs(AB - CA) < eps)
        return "sama kaki";

    return "sembarang";
}