#include "Equation.h"
#include <iostream>
#include <cmath>

using namespace std;

Equation::Equation()
{
    a = 0;
    b = 0;
    eps = 0.001;
}

void Equation::setData(double& left, double& right, double& e)
{
    a = left;
    b = right;
    eps = e;
}

double Equation::f(double x)
{
    return x * x / 4 + x - 1.2502;
}

double Equation::derivative(double x)
{
    double h = 0.0001;
    return (f(x + h) - f(x)) / h;
}

double Equation::dichotomy()
{
    if (f(a) * f(b) > 0)
    {
        cout << "Немає кореня на проміжку\n";
        return NAN;
    }

    double left = a;
    double right = b;
    double c;

    while ((right - left) > eps)
    {
        c = (left + right) / 2;

        if (f(left) * f(c) <= 0)
            right = c;
        else
            left = c;
    }

    return (left + right) / 2;
}

double Equation::newton()
{
    double x = (a + b) / 2;

    while (fabs(f(x)) > eps)
    {
        double df = derivative(x);

        if (df == 0)
        {
            cout << "Похідна дорівнює нулю\n";
            return NAN;
        }

        x = x - f(x) / df;
    }

    return x;
}

void Equation::solve()
{
    double left, right, e;

    cout << "Введіть a b: ";
    cin >> left >> right;

    cout << "Введіть точність eps: ";
    cin >> e;

    setData(left, right, e);

    cout << "\nМетод дихотомії: "
         << dichotomy() << endl;

    cout << "Метод Ньютона: "
         << newton() << endl;
}