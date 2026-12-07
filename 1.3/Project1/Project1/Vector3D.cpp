#include "Vector3D.h"
#include <iostream>
#include <sstream>
#include <cmath>

using namespace std;

bool Vector3D::SetX(double value)
{
    if (isfinite(value))
    {
        x = value;
        return true;
    }
    x = 0.0;
    return false;
}

bool Vector3D::SetY(double value)
{
    if (isfinite(value))
    {
        y = value;
        return true;
    }
    y = 0.0;
    return false;
}

bool Vector3D::SetZ(double value)
{
    if (isfinite(value))
    {
        z = value;
        return true;
    }
    z = 0.0;
    return false;
}

bool Vector3D::Init(double xVal, double yVal, double zVal)
{
    bool okX = SetX(xVal);
    bool okY = SetY(yVal);
    bool okZ = SetZ(zVal);
    return okX && okY && okZ;
}

void Vector3D::Read()
{
    double vx, vy, vz;
    bool valid = false;

    do
    {
        cout << "Enter vector coordinates (x y z): ";
        if (cin >> vx >> vy >> vz)
        {
            valid = Init(vx, vy, vz);
            if (!valid)
            {
                cout << "Invalid values! Please enter finite numbers." << endl;
            }
        }
        else
        {
            cout << "Input error! Please enter numbers." << endl;
            cin.clear();
            cin.ignore(10000, '\n');
            valid = false;
        }
    } while (!valid);
}

string Vector3D::toString() const
{
    ostringstream oss;
    oss << "(" << x << "; " << y << "; " << z << ")";
    return oss.str();
}

void Vector3D::Display() const
{
    cout << toString() << endl;
}

Vector3D Vector3D::Add(const Vector3D& other) const
{
    Vector3D result;
    result.Init(x + other.x, y + other.y, z + other.z);
    return result;
}

Vector3D Vector3D::Subtract(const Vector3D& other) const
{
    Vector3D result;
    result.Init(x - other.x, y - other.y, z - other.z);
    return result;
}

double Vector3D::DotProduct(const Vector3D& other) const
{
    return x * other.x + y * other.y + z * other.z;
}