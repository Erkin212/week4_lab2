#include <iostream>

int main() {
    char lang;
    std::cout << "Enter the language \n 'u' for Uzbek \n 'e' for English \n 'r' for Russian \n 'g' for German: ";
    std::cin >> lang;
    switch (lang) {
        case 'u':
            std::cout << "Assalomu alaykum" << std::endl;
            break;
        case 'e':
            std::cout << "Hello" << std::endl;
            break;
        case 'r':
            std::cout << "Здраствуйте" << std::endl;
            break;
        case 'g':
            std::cout << "Hallo" << std::endl;
            break;
        default:
            std::cout << "I do not know this language:(" << std::endl;
    }
    return 0;
}