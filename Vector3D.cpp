#include "Vector3D.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

// set
bool Vector3D::setX1(double value) { x1 = value; return true; }
bool Vector3D::setY1(double value) { y1 = value; return true; }
bool Vector3D::setZ1(double value) { z1 = value; return true; }
bool Vector3D::setX2(double value) { x2 = value; return true; }
bool Vector3D::setY2(double value) { y2 = value; return true; }
bool Vector3D::setZ2(double value) { z2 = value; return true; }

// Init
bool Vector3D::Init(double x1, double y1, double z1,
    double x2, double y2, double z2)
{
    return setX1(x1) && setY1(y1) && setZ1(z1)
        && setX2(x2) && setY2(y2) && setZ2(z2);
}

// Read
void Vector3D::Read()
{
    double a, b, c, d, e, f;

    cout << "(x1 y1 z1): ";
    cin >> a >> b >> c;

    cout << "(x2 y2 z2): ";
    cin >> d >> e >> f;

    Init(a, b, c, d, e, f);
}

// Display
void Vector3D::Display() const
{
    cout << toString() << endl;
}

// toString
string Vector3D::toString() const
{
    stringstream ss;
    ss << "A(" << x1 << ", " << y1 << ", " << z1 << ") -> "
        << "B(" << x2 << ", " << y2 << ", " << z2 << ")";
    return ss.str();
}

// допоміжні компоненти
double dx(const Vector3D& v) { return v.getX2() - v.getX1(); }
double dy(const Vector3D& v) { return v.getY2() - v.getY1(); }
double dz(const Vector3D& v) { return v.getZ2() - v.getZ1(); }

// додавання
Vector3D Vector3D::add(const Vector3D& other) const
{
    Vector3D result;

    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.getX2() - other.getX1();
    double dy2 = other.getY2() - other.getY1();
    double dz2 = other.getZ2() - other.getZ1();

    result.Init(0, 0, 0,
        dx1 + dx2,
        dy1 + dy2,
        dz1 + dz2);

    return result;
}

// віднімання
Vector3D Vector3D::sub(const Vector3D& other) const
{
    Vector3D result;

    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.getX2() - other.getX1();
    double dy2 = other.getY2() - other.getY1();
    double dz2 = other.getZ2() - other.getZ1();

    result.Init(0, 0, 0,
        dx1 - dx2,
        dy1 - dy2,
        dz1 - dz2);

    return result;
}

// скалярний добуток
double Vector3D::dot(const Vector3D& other) const
{
    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    double dx2 = other.getX2() - other.getX1();
    double dy2 = other.getY2() - other.getY1();
    double dz2 = other.getZ2() - other.getZ1();

    return dx1 * dx2 + dy1 * dy2 + dz1 * dz2;
}

// довжина
double Vector3D::length() const
{
    double dx1 = x2 - x1;
    double dy1 = y2 - y1;
    double dz1 = z2 - z1;

    return sqrt(dx1 * dx1 + dy1 * dy1 + dz1 * dz1);
}

// cos кута
double Vector3D::cosAngle(const Vector3D& other) const
{
    double l1 = length();
    double l2 = other.length();

    if (l1 == 0 || l2 == 0)
        return 0;

    return dot(other) / (l1 * l2);
}
