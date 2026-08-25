#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
struct Contact {
    string name;
    string phoneNumber;
};

void addContact(vector<Contact>& contacts, const string& name, const string& phoneNumber) {
    contacts.push_back({name, phoneNumber});
    cout << "Contact added successfully.\n";
}

void displayContacts(const vector<Contact>& contacts) {
    if (contacts.empty()) {
        cout << "No contacts available.\n";
    } else {
        cout << "Contacts:\n";
        for (const auto& contact : contacts) {
            cout << "Name: " << contact.name << ", Phone Number: " << contact.phoneNumber << "\n";
        }
    }
}


void searchContact(const vector<Contact>& contacts, const string& name) {
    auto it = find_if(contacts.begin(), contacts.end(),
                           [&name](const Contact& contact) { return contact.name == name; });

    if (it != contacts.end()) {
        cout << "Contact found - Name: " << it->name << ", Phone Number: " << it->phoneNumber << "\n";
    } else {
        cout << "Contact not found.\n";
    }
}

void editContact(vector<Contact>& contacts, const string& name) {
    auto it = find_if(contacts.begin(), contacts.end(),
                           [&name](const Contact& contact) { return contact.name == name; });

    if (it != contacts.end()) {
        cout << "Enter new phone number for " << name << ": ";
        cin >> it->phoneNumber;
        cout << "Contact updated successfully.\n";
    } else {
        cout << "Contact not found.\n";
    }
}

void deleteContact(vector<Contact>& contacts, const string& name) {
    auto it = remove_if(contacts.begin(), contacts.end(),
                             [&name](const Contact& contact) { return contact.name == name; });

    if (it != contacts.end()) {
        contacts.erase(it, contacts.end());
        cout << "Contact deleted successfully.\n";
    } else {
        cout << "Contact not found.\n";
    }
}

int main() {
    vector<Contact> contacts;

    int choice;
    do {
        cout << "\nTelephone Directory System\n";
        cout << "1. Add Contact\n";
        cout << "2. Display Contacts\n";
        cout << "3. Search Contact\n";
        cout << "4. Edit Contact\n";
        cout << "5. Delete Contact\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                string name, phoneNumber;
                cout << "Enter name: ";
                cin >> name;
                cout << "Enter phone number: ";
                cin >> phoneNumber;
                addContact(contacts, name, phoneNumber);
                break;
            }
            case 2:
                displayContacts(contacts);
                break;
            case 3: {
                string name;
                cout << "Enter name to search: ";
                cin >> name;
                searchContact(contacts, name);
                break;
            }
            case 4: {
                string name;
                cout << "Enter name to edit: ";
                cin >> name;
                editContact(contacts, name);
                break;
            }
            case 5: {
                string name;
                cout << "Enter name to delete: ";
                cin >> name;
                deleteContact(contacts, name);
                break;
            }
            case 6:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}
