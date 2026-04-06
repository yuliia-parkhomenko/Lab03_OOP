#ifndef EQUATION_H
#define EQUATION_H

class Equation
{
private:
    double a;
    double b;
    double eps;

    double f(double x);
    double derivative(double x);

public:
    Equation();

    void setData(double& left, double& right, double& e);

    double dichotomy();
    double newton();

    void solve();
};

#endif