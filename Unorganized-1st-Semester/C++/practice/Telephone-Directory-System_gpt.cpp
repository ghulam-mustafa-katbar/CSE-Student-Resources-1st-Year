#include <iostream>
#include <vector>
#include <algorithm>

class Contact {
public:
    std::string name;
    std::string phoneNumber;

    Contact(const std::string& _name, const std::string& _phoneNumber)
        : name(_name), phoneNumber(_phoneNumber) {}
};

class TelephoneDirectory {
private:
    std::vector<Contact> contacts;

public:
    void addContact(const std::string& name, const std::string& phoneNumber) {
        contacts.emplace_back(name, phoneNumber);
        std::cout << "Contact added successfully.\n";
    }

    void displayContacts() const {
        if (contacts.empty()) {
            std::cout << "No contacts available.\n";
        } else {
            std::cout << "Contacts:\n";
            for (const auto& contact : contacts) {
                std::cout << "Name: " << contact.name << ", Phone Number: " << contact.phoneNumber << "\n";
            }
        }
    }

    void searchContact(const std::string& name) const {
        auto it = std::find_if(contacts.begin(), contacts.end(),
            [&name](const Contact& contact) { return contact.name == name; });

        if (it != contacts.end()) {
            std::cout << "Contact found - Name: " << it->name << ", Phone Number: " << it->phoneNumber << "\n";
        } else {
            std::cout << "Contact not found.\n";
        }
    }
};

int main() {
    TelephoneDirectory directory;

    int choice;
    do {
        std::cout << "\nTelephone Directory System\n";
        std::cout << "1. Add Contact\n";
        std::cout << "2. Display Contacts\n";
        std::cout << "3. Search Contact\n";
        std::cout << "4. Exit\n";
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                std::string name, phoneNumber;
                std::cout << "Enter name: ";
                std::cin >> name;
                std::cout << "Enter phone number: ";
                std::cin >> phoneNumber;
                directory.addContact(name, phoneNumber);
                break;
            }
            case 2:
                directory.displayContacts();
                break;
            case 3: {
                std::string name;
                std::cout << "Enter name to search: ";
                std::cin >> name;
                directory.searchContact(name);
                break;
            }
            case 4:
                std::cout << "Exiting program.\n";
                break;
            default:
                std::cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 4);

    return 0;
}
