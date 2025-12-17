#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Введіть коефіцієнт a: ";
    cin >> a;
    cout << "Введіть коефіцієнт b: ";
    cin >> b;
    cout << "Введіть коефіцієнт c: ";
    cin >> c;

    if (a == 0) {
        if (b == 0) {
            if (c == 0)
                cout << "Рівняння має безліч розв'язків." << endl;
            else
                cout << "Рівняння не має розв'язків." << endl;
        } else {
            double x = -c / b;
            cout << "Лінійне рівняння, розв'язок: x = " << x << endl;
        }
    } else {
        double D = b * b - 4 * a * c; // дискримінант
        if (D > 0) {
            double x1 = (-b + sqrt(D)) / (2 * a);
            double x2 = (-b - sqrt(D)) / (2 * a);
            cout << "Два дійсних корені: x1 = " << x1 << ", x2 = " << x2 << endl;
        } else if (D == 0) {
            double x = -b / (2 * a);
            cout << "Один дійсний корінь: x = " << x << endl;
        } else {
            // комплексні корені
            double realPart = -b / (2 * a);
            double imagPart = sqrt(-D) / (2 * a);
            cout << "Два комплексних корені: ";
            cout << "x1 = " << realPart << " + " << imagPart << "i, ";
            cout << "x2 = " << realPart << " - " << imagPart << "i" << endl;
        }
    }

    return 0;
}
