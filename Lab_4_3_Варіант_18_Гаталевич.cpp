// Lab_4_3.cpp
// Гаталевич Олександр Іванович
// Лабораторна робота № 4.3
// Табуляція функції, заданої формулою: функція з параметрами.
// Варіант 18

#include <iostream>
#include <cmath>
#include <iomanip>
#include <Windows.h>

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double a, b, c, xp, xk, dx, x, F;

    cout << "a = "; cin >> a;
    cout << "b = "; cin >> b;
    cout << "c = "; cin >> c;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |" << setw(10) << "F" << " |" << endl;
    cout << "---------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x < 0 && b != 0)
            F = a * x * x - b * x * x;
        else if (x > 0 && b == 0)
            F = (x - a) / (x - c);
        else
            F = (x + 5) / (c * (x - 10));

        cout << "|" << setw(7) << setprecision(2) << x << " |"
             << setw(10) << setprecision(3) << F << " |" << endl;

        x += dx;
    }
    cout << "---------------------------" << endl;

    cin.get();
    return 0;
}
