#include <iostream>
using namespace std;

int main() {
    double sum, finalPrice;
    cout << "Введіть суму покупки (грн): ";
    cin >> sum;

    if (sum > 1000) {
        finalPrice = sum * 0.95; 
        cout << "Знижка 5% застосована." << endl;
    } else if (sum > 500) {
        finalPrice = sum * 0.97; 
        cout << "Знижка 3% застосована." << endl;
    } else {
        finalPrice = sum;
        cout << "Знижка не застосована." << endl;
    }

    cout << "Кінцева сума до сплати: " << finalPrice << " грн" << endl;

    return 0;
}
