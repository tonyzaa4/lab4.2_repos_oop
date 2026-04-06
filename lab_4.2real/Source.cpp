#include <iostream>
#include <Windows.h>
#include <typeinfo>

#include "Curve.h"
#include "Line.h"
#include "Ellipse.h"
#include "Hyperbola.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double test_x = 3.0;
    double test_y = 4.0;

    cout << "=== Тестування належностi точки (" << test_x << ", " << test_y << ") ===" << endl << endl;

    Line myLine(1.0, 1.0);
    class Ellipse myEllipse(5.0, 5.0);
    Hyperbola myHyperbola(3.0, 4.0);

    // масив вказівників на інтерфейс
    const int SIZE = 3;
    Curve* curves[SIZE];

    curves[0] = &myLine;
    curves[1] = &myEllipse;
    curves[2] = &myHyperbola;

    for (int i = 0; i < SIZE; i++) {
        cout << "Справжнiй тип об'єкта: " << typeid(*curves[i]).name() << endl;

        cout << "Рiвняння: ";
        curves[i]->printEquation();
        cout << endl;

        if (curves[i]->contains(test_x, test_y)) {
            cout << "Результат: Точка НАЛЕЖИТЬ кривiй." << endl;
        }
        else {
            cout << "Результат: Точка НЕ належить кривiй." << endl;
        }
    }

    return 0;
}