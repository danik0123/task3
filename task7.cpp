#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double v, angle;
    const double g = 9.81; 

    cout << "Введіть початкову швидкість v (м/с): ";
    cin >> v;
    cout << "Введіть кут кидка (в градусах): ";
    cin >> angle;

    
    double theta = angle * M_PI / 180.0;

    
    double R = (v * v * sin(2 * theta)) / g;

    cout << "Дальність польоту тіла: " << R << " метрів" << endl;

    return 0;
}
