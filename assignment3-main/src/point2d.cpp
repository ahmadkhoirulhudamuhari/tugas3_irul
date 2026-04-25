#include "include/point2d.hpp"

// Constructor default
Point2D::Point2D()
{
    _x = 0;
    _y = 0;
    _z = 0;
}

// Constructor dengan parameter
Point2D::Point2D(float x, float y, float z)
{
    _x = x;
    _y = y;
    _z = z;
}

// Getter
float Point2D::GetX() const
{
    return _x;
}

float Point2D::GetY() const
{
    return _y;
}

float Point2D::GetZ() const
{
    return _z;
}

// Setter
void Point2D::SetX(float x)
{
    _x = x;
}

void Point2D::SetY(float y)
{
    _y = y;
}

void Point2D::SetZ(float z)
{
    _z = z;
}

// Operator +
Point2D Point2D::operator+(const Point2D inp)
{
    return Point2D(_x + inp._x, _y + inp._y, _z + inp._z);
}

// Operator -
Point2D Point2D::operator-(const Point2D inp)
{
    return Point2D(_x - inp._x, _y - inp._y, _z - inp._z);
}

// Operator *
Point2D Point2D::operator*(const Point2D inp)
{
    return Point2D(_x * inp._x, _y * inp._y, _z * inp._z);
}