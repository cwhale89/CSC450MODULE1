#include <iostream>
#include "CSC450_CT1_mod1-1.h"  // only the header

int main() {
    program1();
    program2();

    std::string firstName = "John";
    std::string lastName = "Doe";
    std::string streetAddress = "123 Main Street";
    std::string city = "Sacramento";
    std::string zipCode = "95823";

    std::cout << "First Name: " << firstName << std::endl;
    std::cout << "Last Name: " << lastName << std::endl;
    std::cout << "Street Address: " << streetAddress << std::endl;
    std::cout << "City: " << city << std::endl;
    std::cout << "Zip Code: " << zipCode << std::endl;

    std::cout << "Press Enter to exit..." << std::endl;
    std::cin.get();

    return 0;
}

