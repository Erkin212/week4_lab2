#include <iostream>

int main() {
    int w;
    std::cout << "Enter the weight of the package: ";
    std::cin >> w;
    if (w > 0 && w <=1) {
        std::cout << "3500" << std::endl;
    }
    else if (w > 1 && w <= 3) {
        std::cout << "5500" << std::endl;
    }
    else if (w > 3 && w <= 10) {
        std::cout << "8500" << std::endl;
    }
    else if (w > 10 && w <= 20) {
        std::cout << "10500" << std::endl;
    }
    else {
        std::cout << "The package cannot be shipped" << std::endl;
    }

    return 0;
}