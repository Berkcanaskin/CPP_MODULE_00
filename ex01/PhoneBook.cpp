#include "PhoneBook.hpp"
#include <iostream>
#include <limits>
#include <cctype>

bool isDigits(const std::string &str) {
    for (size_t i = 0; i < str.length(); ++i) {
        if (!std::isdigit(str[i]))
            return false;
    }
    return true;
}

bool isOnlySpaces(const std::string& str) {
    for (size_t i = 0; i < str.length(); ++i) {
        if (!isspace(str[i]))
            return false;
    }
    return true;
}

PhoneBook::PhoneBook() {
    totalContacts = 0;
    nextIndex = 0;
}

void PhoneBook::addContact() {
    std::string fn, ln, nn, pn, ds;

    std::cout << "Enter first name: ";
    std::getline(std::cin, fn);
    std::cout << "Enter last name: ";
    std::getline(std::cin, ln);
    std::cout << "Enter nickname: ";
    std::getline(std::cin, nn);
    std::cout << "Enter phone number: ";
    std::getline(std::cin, pn);
    std::cout << "Enter darkest secret: ";
    std::getline(std::cin, ds);

    if (fn.empty() || isOnlySpaces(fn) ||
        ln.empty() || isOnlySpaces(ln) ||
        nn.empty() || isOnlySpaces(nn) ||
        pn.empty() || isOnlySpaces(pn) || !isDigits(pn) ||
        ds.empty() || isOnlySpaces(ds)) {
        std::cout << "❗ Error: All fields must be filled correctly.\n";
        return;
    }

    contacts[nextIndex].setContact(fn, ln, nn, pn, ds);

    if (totalContacts < 8)
        totalContacts++;

    nextIndex = (nextIndex + 1) % 8;

    std::cout << "✅ Contact added successfully!\n";
}

void PhoneBook::searchContact() const {
    if (totalContacts == 0)
    {
        std::cout << "📭 No contacts found.\n";
        return;
    }

    std::cout << "|     Index|First Name| Last Name|  Nickname|\n";
    for (int i = 0; i < totalContacts; ++i) {
        contacts[i].displayShort(i);
    }

    std::cout << "🔎 Enter the index of the contact to view: ";
    int index;
    std::cin >> index;

    if (std::cin.fail() || index < 0 || index >= totalContacts) {
        std::cout << "⚠️ Invalid index.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return;
    }

    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    contacts[index].displayFull();
}
