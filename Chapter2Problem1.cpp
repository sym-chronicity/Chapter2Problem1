/*
 * Chapter2Exercise1
 * Programmer: Avery Ayers
 * Due Date: February
 * Requirements:
 * Write a program that displays how much the ocean's
 * level will rise over a variable number
 * of years.
 */
#include <iostream>

void printSeaLevel(double years, double rate){
    double deltaSeaLevel = years * rate;
    std::cout << "\nAfter " << years << " years the "
    << "sea level will rise: " << deltaSeaLevel
    << " milimeters";
}

int main() {
    double years = 5;
    // 5 is the default value for years
    double rate = 1.5;
    // 1.5 is the default value for rate
    std::cout << "This program will print"
    << " how many milimeters the sea level\n"
    << "has risen over 5, 7, and finally"
    << " 10 years in the future\n"
    << "After that you may type in any"
    << " number to see how much it will\n"
    << "rise in a certain number of years";
    printSeaLevel(5, rate);
    printSeaLevel(7, rate);
    printSeaLevel(10, rate);
    std::cout << "You may now experiemnt with"
              << "variable values.\n";
    std::cout << "I want to see how many milimeters"
              << " the sea level will rise after [...] years\n";
    std::cin >> years;
    printSeaLevel(years, rate);
}
