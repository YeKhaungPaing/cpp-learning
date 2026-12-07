#include <iostream>
#include <string>

int main() {
    std::string name = "Ye Khaung Paing";           // name (text)
    int days = 30;                                  // days (whole number)
    double hoursPerDay = 2.5;                       // hours per day (decimal)

    double total = days * hoursPerDay;              // 30 * 2.5 = 75
    double totalMinutes = total * 60;               // 75 * 60 = 4500
    double weeks = days / 7.0;                      // 30 / 7.0 = 4.28571
    double hoursLeft = total - (10 * hoursPerDay);  // 75 - 25 = 50

    std::cout << "Hi. My name is " << name << std::endl;
    std::cout << "My plan is " << days << " days x " << hoursPerDay
              << " hours = " << total << " hours" << std::endl;
    std::cout << "Total minutes is " << totalMinutes << std::endl;
    std::cout << "That's about " << weeks << " weeks" << std::endl;
    std::cout << "Hours left after 10 days: " << hoursLeft << std::endl;

    return 0;
}