// Lab_04_3.cpp
// <Шпур Максим>
// Лабораторна робота № 4.3
// Табуляція функції з параметрами
// Варіант 27

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double x_start, x_end, dx, a, b, c;

    cout << "x_start = ";
    cin >> x_start;

    do {
        cout << "x_end = ";
        cin >> x_end;
    } while (x_end < x_start);

    do {
        cout << "dx = ";
        cin >> dx;
    } while (dx <= 0);

    cout << "a = ";
    cin >> a;
    cout << "b = ";
    cin >> b;
    cout << "c = ";
    cin >> c;

    cout << "-------------------------------------------" << endl;
    cout << "|" << setw(10) << "x"
        << "|" << setw(15) << "F(x)" << " |" << endl;
    cout << "-------------------------------------------" << endl;

    for (double x = x_start; x <= x_end; x += dx) {
        double F;

        if (x < 5 && c != 0)
            F = -a * x * x - b;
        else if (x > 5 && c == 0)
            F = (x - a) / x;
        else
            F = -x / c;

        cout << "|" << setw(10) << fixed << setprecision(4) << x
            << "|" << setw(15) << fixed << setprecision(4) << F << " |" << endl;
    }

    cout << "-------------------------------------------" << endl;

    return 0;
}