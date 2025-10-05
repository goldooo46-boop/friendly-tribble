#include <iostream>
#include <cmath>

using namespace std;

// Константа для числа π
const double PI = 3.14159265358979323846;

// Функция, подлежащая интегрированию
double f(double x) {
    return exp(x) * sin(x);
}

// Метод трапеций
double trapezoidal(double a, double b, int N) {
    double h = (b - a) / N; // Шаг
    double sum = 0.0;
    for (int k = 0; k < N; ++k) {
        double xk = a + k * h;
        double xk1 = a + (k + 1) * h;
        sum += (f(xk) + f(xk1)) / 2;
    }
    return h * sum;
}

int main() {
    setlocale(LC_ALL, "RU");
    double a = 0.0;
    double b = PI;
    int N;
    cout << "Введите количество интервалов N: ";
    cin >> N;

    double result = trapezoidal(a, b, N);
    cout << "Приближённое значение определённого интеграла: " << result << endl;
    return 0;
}
