#include <iostream>

int main() {
    int month_num;
    std::cout << "Enter the month number: ";
    std::cin >> month_num;
    switch (month_num) {
        case 1:
            std::cout << "In January there is:\n - Happy New Year, 1 January" << std::endl;
            break;
        case 3:
            std::cout << "In March there is:\n - International Women's Day, 8 March\n - Navruz, 21 March" << std::endl;
            break;
        case 5:
            std::cout << "In May there is:\n - Day of Memory and Honour, 9 May" << std::endl;
            break;
        case 9:
            std::cout << "Independence Day, 1 September" << std::endl;
            break;
        case 10:
            std::cout << "Teacher's and Mentor's Day, 1 October" << std::endl;
            break;
        case 12:
            std::cout << "Constitution Day, 8 December" << std::endl;
            break;
        default:
            std::cout << "In February, April, June, July, August, November there is no holidays. There are Ramadan Hayit and Kurban Hayit but their dates change." << std::endl;
            break;
    }

    return 0;
}