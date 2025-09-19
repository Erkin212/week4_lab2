#include <iostream>

int main() {
    int w;
    std::cout << "Enter the weight of the package: ";
    std::cin >> w;
    switch (w > 0 && w <=1 ? 3500 : w > 1 && w <= 3 ? 5500 : w > 3 && w <= 10 ? 8500 : w > 10 && w <= 20 ? 10500 : 0) {
        case 3500:
            std::cout << "3500" << std::endl;
            break;
        case 5500:
            std::cout << "5500" << std::endl;
            break;
        case 8500:
            std::cout << "8500" << std::endl;
            break;
        case 10500:
            std::cout << "10500" << std::endl;
            break;
        case 0:
            std::cout << "The package cannot be shipped." << std::endl;

    }

    return 0;
}