#include <iostream>
#include <cmath>
using namespace std;

// Клас полінома 4-го степеня:
// P(x) = a*x^4 + b*x^3 + c*x^2 + d*x + e
class Polynomial
{
private:
    double a, b, c, d, e;   // коефіцієнти полінома

public:
    // Введення коефіцієнтів з клавіатури
    void input()
    {
        cout << "Введіть коефіцієнт a (при x^4): ";
        cin >> a;
        cout << "Введіть коефіцієнт b (при x^3): ";
        cin >> b;
        cout << "Введіть коефіцієнт c (при x^2): ";
        cin >> c;
        cout << "Введіть коефіцієнт d (при x): ";
        cin >> d;
        cout << "Введіть коефіцієнт e (вільний член): ";
        cin >> e;
    }

    // Виведення полінома на екран
    void output()
    {
        cout << "\nПоліном: "
             << a << "x^4 + "
             << b << "x^3 + "
             << c << "x^2 + "
             << d << "x + "
             << e << endl;
    }

    // Обчислення та вивід значення полінома при заданому x
    void calculate(double x)
    {
        double result = a * pow(x, 4)
                      + b * pow(x, 3)
                      + c * pow(x, 2)
                      + d * x
                      + e;

        cout << "Значення полінома при x = "
             << x << " дорівнює: "
             << result << endl;
    }
};

int main()
{
    Polynomial p;   // створюємо об'єкт класу
    double x;

    // Введення коефіцієнтів
    p.input();

    // Виведення полінома
    p.output();

    // Обчислення значення
    cout << "\nВведіть значення x: ";
    cin >> x;
    p.calculate(x);

    return 0;
}
