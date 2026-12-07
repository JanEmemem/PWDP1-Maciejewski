#include <iostream>
#include <cmath>

using namespace std;

double trapez(double f(double x), double a, double b, int N) {
    double x_delta = (b - a)/(double)N;

    double sum = 0;
    for (int i = 0; i < N; i++) {
        double x = a + i*x_delta;

        sum += (b - a)/N * (f(x) + f(x + x_delta))/2;
    }

    return sum;
}

double f1(double x) {
    return x;
}

double f2(double x) {
    return x * x;
}

double f3(double x) {
    return x * x * x;
}
double f4(double x) {
    return pow(sin(x), 2);

    // sin^2(x) = ((1-cos(2x)^1/2) / 2
}

int main()
{
    int N = 100;

    cout << trapez(f1, 0, 1, N) << endl;
    cout << trapez(f2, 0, 1, N) << endl;
    cout << trapez(f3, 0, 1, N) << endl;
    cout << trapez(f4, 0, M_PI, N) / M_PI << endl;

    return 0;
}
