#include "PhoneBook.hpp"
#include <iostream>
#include <string>

void displayMenu() {
    std::cout << "\n";
    std::cout << "===========================================\n";
    std::cout << "|         📞  MY AWESOME PHONEBOOK       |\n";
    std::cout << "===========================================\n";
    std::cout << "| Commands:                              |\n";
    std::cout << "|   🔹 ADD    - Add a new contact        |\n";
    std::cout << "|   🔍 SEARCH - Search for a contact     |\n";
    std::cout << "|   ❌ EXIT   - Exit the program         |\n";
    std::cout << "===========================================\n";
    std::cout << "> Enter a command: ";
}

int main() {
    PhoneBook phoneBook;
    std::string command;

    std::cout << "📞 Welcome to your retro 80s-style PhoneBook!\n";

    while (true)
    {
        displayMenu();
        std::getline(std::cin, command);

        if (std::cin.eof())
        {
            std::cout << "\n🔚 EOF received. Exiting...\n";
            break;
        }
        if (command == "ADD")
            phoneBook.addContact();
        else if (command == "SEARCH")
            phoneBook.searchContact();
        else if (command == "EXIT")
        {
            std::cout << "👋 Goodbye! Thanks for using PhoneBook.\n";
            break;
        }
        else
            std::cout << "⚠️  Unknown command. Please use ADD, SEARCH, or EXIT.\n";
    }
    return 0;
}
