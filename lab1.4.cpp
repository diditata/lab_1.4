#include <iostream>
#include "Vector3D.h"

using namespace std;

void menu()
{
    cout << "\n===== MENU =====\n";
    cout << "1 - input two vectors\n";
    cout << "2 - addition\n";
    cout << "3 - subtraction\n";
    cout << "4 - scalar\n";
    cout << "5 - length of the first vector\n";
    cout << "6 - cos of the angle\n";
    cout << "7 - show vectors\n";
    cout << "0 - exit\n";
    cout << "================\n";
    cout << "your choice: ";
}

int main()
{
    // 1 спосіб створення (без параметрів)
    Vector3D v1;

    // 2 спосіб створення через Init
    Vector3D v2;
    v2.Init(0, 0, 0, 1, 1, 1);

    // Масив об'єктів
    Vector3D results[2];

    int choice;

    do
    {
        menu();
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "\n1st vector:\n";
            v1.Read();

            cout << "\n2nd vector:\n";
            v2.Read();
            break;

        case 2:
            results[0] = v1.add(v2);
            cout << "addition: ";
            results[0].Display();
            break;

        case 3:
            results[1] = v1.sub(v2);
            cout << "subtraction: ";
            results[1].Display();
            break;

        case 4:
            cout << "scalar: "
                << v1.dot(v2) << endl;
            break;

        case 5:
            cout << "length of the 1st vector: "
                << v1.length() << endl;
            break;

        case 6:
            cout << "cos of the angle: "
                << v1.cosAngle(v2) << endl;
            break;

        case 7:
            cout << "vector 1: ";
            v1.Display();
            cout << "vector 2: ";
            v2.Display();
            break;

        case 0:
            cout << "the end.\n";
            break;

        default:
            cout << "wrong choice.\n";
        }

    } while (choice != 0);

    return 0;
}
