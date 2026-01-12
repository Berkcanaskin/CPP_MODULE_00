#include "Contact.hpp"
#include <iostream>
#include <iomanip>

void Contact::setContact(std::string fn, std::string ln, std::string nn, std::string pn, std::string ds) {
    firstName = fn;
    lastName = ln;
    nickname = nn;
    phoneNumber = pn;
    darkestSecret = ds;
}

void Contact::displayShort(int index) const { 
    std::cout << "|" << std::setw(10) << index;
    std::cout << "|" << std::setw(10) << formatField(firstName);
    std::cout << "|" << std::setw(10) << formatField(lastName);
    std::cout << "|" << std::setw(10) << formatField(nickname);
    std::cout << "|" << std::endl;
}

void Contact::displayFull() const {
    std::cout << "First Name: " << firstName << std::endl;
    std::cout << "Last Name: " << lastName << std::endl;
    std::cout << "Nickname: " << nickname << std::endl;
    std::cout << "Phone Number: " << phoneNumber << std::endl;
    std::cout << "Darkest Secret: " << darkestSecret << std::endl;
}

std::string Contact::formatField(std::string field) const {
    if (field.length() > 10)
        return field.substr(0, 9) + ".";
    return field;
}
