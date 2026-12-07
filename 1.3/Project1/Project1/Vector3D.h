#pragma once
#include <string>

class Vector3D
{
private:
    double x;
    double y;
    double z;

public:
    double GetX() const { return x; }
    double GetY() const { return y; }
    double GetZ() const { return z; }

    bool SetX(double value);
    bool SetY(double value);
    bool SetZ(double value);

    bool Init(double xVal = 0.0, double yVal = 0.0, double zVal = 0.0);
    void Read();
    void Display() const;
    std::string toString() const;

    Vector3D Add(const Vector3D& other) const;
    Vector3D Subtract(const Vector3D& other) const;
    double DotProduct(const Vector3D& other) const;
};