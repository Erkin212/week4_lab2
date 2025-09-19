#include <iostream>

int main() {
    int number;
    std::cout << "Enter a number: ";
    std::cin >> number;
    switch (number == 0 ? 0 : number > 0 ? 1 : -1) {
        case 0:
            std::cout << "It is zero" << std::endl;
            break;
        case 1:
            std::cout << "Positive" << std::endl;
            break;
        default:
            std::cout << "Negative" << std::endl;
            break;
    }



    return 0;
}