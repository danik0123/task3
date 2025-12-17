#include <iostream>
using namespace std;

int main() {
    int rows, cols;
    cout << "Введіть кількість рядків: ";
    cin >> rows;
    cout << "Введіть кількість стовпців: ";
    cin >> cols;

    int num = 1;

    for (int i = 0; i < rows; i++) {
        if (i % 2 == 0) {
            
            for (int j = 0; j < cols; j++) {
                cout << num << "\t";
                num++;
            }
        } else {

            int start = num + cols - 1;
            for (int j = 0; j < cols; j++) {
                cout << start - j << "\t";
                num++;
            }
        }
        cout << endl;
    }

    return 0;
}
