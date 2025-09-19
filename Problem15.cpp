#include <iostream>

int main() {
    int today_day, elapsed_day;
    int future_day;
    std::cout << "Enter the number of today's day: " <<std::endl;
    std::cin >> today_day;
    std::cout << "Enter the number of days elapsed since today: " <<std::endl;
    std::cin >> elapsed_day;

    future_day = (today_day + elapsed_day)%7;

    switch (today_day) {
        case 0:
            std::cout << "Today is Sunday";
            break;
        case 1:
            std::cout << "Today is Monday";
            break;
        case 2:
            std::cout << "Today is Tuesday";
            break;
        case 3:
            std::cout << "Today is Wednesday";
            break;
        case 4:
            std::cout << "Today is Thursday";
            break;
        case 5:
            std::cout << "Today is Friday";
            break;
        case 6:
            std::cout << "Today is Saturday";
            break;
        default:
            std::cout << "There is no such weekday";

    }

    switch (future_day) {
        case 0:
            std::cout << " and the future day is Sunday" << std::endl;
            break;
        case 1:
            std::cout << " and the future day is Monday" << std::endl;
            break;
        case 2:
            std::cout << " and the future day is Tuesday" << std::endl;
            break;
        case 3:
            std::cout << " and the future day is Wednesday" << std::endl;
            break;
        case 4:
            std::cout << " and the future day is Thursday" << std::endl;
            break;
        case 5:
            std::cout << " and the future day is Friday" << std::endl;
            break;
        case 6:
            std::cout << " and the future day is Saturday" << std::endl;
            break;
        default:
            std::cout << " and the future day is There is no such weekday" << std::endl;
    }

    return 0;

}