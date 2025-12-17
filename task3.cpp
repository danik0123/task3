#include <iostream>

int main() {
    int length, width;

    std::cout << "Введіть довжину: ";
    std::cin >> length;

    std::cout << "Введіть ширину: ";
    std::cin >> width;

    for (int i = 0; i < width; i++) {
        for (int j = 0; j < length; j++) {
            std::cout << "* ";
        }
        std::cout << std::endl;
    }

    return 0;
}
