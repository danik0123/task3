#include <iostream>
#include <string>
using namespace std;

bool isIceCreamSandwich(const string& str) {
    int len = str.length();

    
    if (len < 3) return false;

    int midIndex = len / 2;

    
    if (len % 2 == 0) return false;

    char middleChar = str[midIndex];

    
    for (int i = 0; i < midIndex; i++) {
        if (str[i] != str[len - 1 - i]) return false; 
        if (str[i] != str[0]) return false
    }

    
    if (middleChar == str[0]) return false;

    return true;
}

int main() {
    string s;
    cout << "Введіть рядок: ";
    cin >> s;

    if (isIceCreamSandwich(s))
        cout << "Рядок є сендвічем із морозивом." << endl;
    else
        cout << "Рядок не є сендвічем із морозивом." << endl;

    return 0;
}
