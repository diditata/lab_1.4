#pragma once
#include <string>

using namespace std;

class Vector3D
{
private:
    double x1, y1, z1; // початок
    double x2, y2, z2; // кінець

public:

    // get
    double getX1() const { return x1; }
    double getY1() const { return y1; }
    double getZ1() const { return z1; }
    double getX2() const { return x2; }
    double getY2() const { return y2; }
    double getZ2() const { return z2; }

    // set
    bool setX1(double value);
    bool setY1(double value);
    bool setZ1(double value);
    bool setX2(double value);
    bool setY2(double value);
    bool setZ2(double value);

    // обов’язкові методи
    bool Init(double x1, double y1, double z1,
        double x2, double y2, double z2);

    void Read();
    void Display() const;
    string toString() const;

    // операції
    Vector3D add(const Vector3D& other) const;
    Vector3D sub(const Vector3D& other) const;
    double dot(const Vector3D& other) const;
    double length() const;
    double cosAngle(const Vector3D& other) const;
};
