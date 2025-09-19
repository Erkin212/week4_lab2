#include <iostream>

int main() {
    char traffic_light;
    std::cout << "Enter 'g' for green light, 'y' for yellow light, or 'r' for red light: " << std::endl;
    std::cin >> traffic_light;
    switch (traffic_light) {
        case 'g':
            std::cout << "Go!" << std::endl;
            break;
        case 'y':
            std::cout << "Get ready!" << std::endl;
            break;
        case 'r':
            std::cout << "Stop" << std::endl;
            break;
        default:
            std::cout << "Invalid traffic light!" << std::endl;
    }

    return 0;
}