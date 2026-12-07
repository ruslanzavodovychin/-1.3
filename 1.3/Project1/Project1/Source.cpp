#include <iostream>
#include "Vector3D.h"

using namespace std;

int main()
{
    // 1. Створення об'єктів та ініціалізація через Init()
    Vector3D v1;
    v1.Init(1.0, 2.0, 3.0);

    Vector3D v2;
    v2.Init();
    v2.SetX(4.0);
    v2.SetY(-1.0);
    v2.SetZ(2.0);

    cout << "v1 = ";
    v1.Display();

    cout << "v2 via toString(): " << v2.toString() << endl;
    cout << "v2 components via GetX/GetY/GetZ: "
        << v2.GetX() << ", " << v2.GetY() << ", " << v2.GetZ() << endl;

    // 2. Операції над векторами: додавання, віднімання, скалярний добуток
    Vector3D sum = v1.Add(v2);
    Vector3D diff = v1.Subtract(v2);
    double dot = v1.DotProduct(v2);

    cout << "v1 + v2 = " << sum.toString() << endl;
    cout << "v1 - v2 = " << diff.toString() << endl;
    cout << "v1 * v2 (dot product) = " << dot << endl;

    // 3. Введення вектора з клавіатури через Read()
    Vector3D v3;
    v3.Read();
    cout << "v3 = ";
    v3.Display();

    // 4. Статичний масив об'єктів
    const int SIZE = 2;
    Vector3D staticArr[SIZE];
    staticArr[0].Init(2.0, 0.0, -1.0);
    staticArr[1].Init(-1.0, 5.0, 3.0);

    cout << "Static array elements:" << endl;
    for (int i = 0; i < SIZE; ++i)
    {
        cout << "staticArr[" << i << "] = " << staticArr[i].toString() << endl;
    }

    // 5. Динамічний об'єкт та динамічний масив об'єктів
    Vector3D* dynVec = new Vector3D;
    dynVec->Init(3.0, 3.0, 3.0);
    cout << "Dynamic vector: " << dynVec->toString() << endl;

    Vector3D* dynArr = new Vector3D[SIZE];
    dynArr[0].Init(1.0, 1.0, 1.0);
    dynArr[1].Init(2.0, 2.0, 2.0);

    cout << "Dynamic array dot product: " << dynArr[0].DotProduct(dynArr[1]) << endl;

    delete dynVec;
    delete[] dynArr;

    return 0;
}