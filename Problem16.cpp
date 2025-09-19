#include <iostream>

int main() {
    int grade;
    int grade_scale;
    std::cout << "Enter your score: " << std::endl;
    std::cin >> grade;

    grade_scale = grade / 10;
    switch (grade_scale) {
        case 10:
            std::cout << "A" << std::endl;
            break;
        case 9:
            std::cout << "A" << std::endl;
            break;
        case 8:
            std::cout << "B" << std::endl;
            break;
        case 7:
            std::cout << "C" << std::endl;
            break;
        case 6:
            std::cout << "D" << std::endl;
            break;
        default:
            std::cout << "F" << std::endl;
            break;

    }

    return 0;
}