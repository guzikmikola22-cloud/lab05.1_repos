// Lab_05_1.cpp
// Гузик Микола
// Лабораторна робота № 5.1
// Функції, що містять арифметичний вираз
// Варіант 15

#include <iostream>
#include <cmath> // Потрібно для sin() та pow()

using namespace std;

// Прототип допоміжної функції
double h(const double x, const double y);

int main()
{
    double s, t;

    cout << "s = "; cin >> s;
    cout << "t = "; cin >> t;

    // Обчислення виразу згідно Варіанту 15
    // p = (h(s, t^2) + h^2(t, 1 + s^2)) / (1 + h(s*t, 1))

    double h1 = h(s, t * t);
    double h2 = h(t, 1 + s * s);
    double h3 = h(s * t, 1);

    double p = (h1 + pow(h2, 2)) / (1 + h3);

    cout << "p = " << p << endl;

    return 0;
}

// Визначення допоміжної функції h(x, y)
double h(const double x, const double y)
{
    // h(x, y) = (x^2 + sin(xy) + y^2) / (1 + x^2 + y^2)
    return (x * x + sin(x * y) + y * y) / (1 + x * x + y * y);
}