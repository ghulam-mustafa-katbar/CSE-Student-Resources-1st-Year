#include <iostream>
#include <string>
#include <map>
#include <fstream>
#include <algorithm>
#include <vector>

using namespace std;

// Structure to represent a contact with additional fields
struct Contact {
    string name;
    string number;
    string email;
    string address;
    string notes; // Allow flexibility for additional information
};

// Function to add a contact to the directory
void addContact(map<string, Contact>& directory, const string& name, const string& number,
                const string& email = "", const string& address = "", const string& notes = "") {
    Contact contact;
    contact.name = name;
    contact.number = number;
    contact.email = email;
    contact.address = address;
    contact.notes = notes;

    // Validate uniqueness (can be customized for desired criteria)
    auto it = directory.find(name);
    if (it != directory.end()) {
        cout << "Contact with name '" << name << "' already exists!" << endl;
        return;
    }

    directory[name] = contact;
    cout << "Contact added successfully!" << endl;
}

// Function to search for a contact in the directory by name or number
vector<Contact> searchContact(const map<string, Contact>& directory, const string& query) {
    vector<Contact> results;
    transform(query.begin(), query.end(), query.begin(), ::tolower); // Case-insensitive search

    for (const auto& [name, contact] : directory) {
        string lowerName = name;
        transform(lowerName.begin(), lowerName.end(), lowerName.begin(), ::tolower);
        if (lowerName.find(query) != string::npos ||
            contact.number.find(query) != string::npos) {
            results.push_back(contact);
        }
    }

    if (results.empty()) {
        cout << "No contacts found." << endl;
    } else {
        cout << "Search results:" << endl;
        for (const auto& contact : results) {
            cout << "Name: " << contact.name << endl;
            cout << "Number: " << contact.number << endl;
            cout << "Email: " << contact.email << endl;
            cout << "Address: " << contact.address << endl;
            cout << "Notes: " << contact.notes << endl << endl;
        }
    }

    return results;
}

// Function to delete a contact from the directory
void deleteContact(map<string, Contact>& directory, const string& name) {
    auto it = directory.find(name);
    if (it != directory.end()) {
        directory.erase(it);
        cout << "Contact deleted successfully!" << endl;
    } else {
        cout << "Contact not found!" << endl;
    }
}

// Function to list all contacts in the directory
void listContacts(const map<string, Contact>& directory) {
    if (directory.empty()) {
        cout << "Directory is empty." << endl;
        return;
    }

    cout << "All contacts:" << endl;
    for (const auto& [name, contact] : directory) {
        cout << "Name: " << contact.name << endl;
        cout << "Number: " << contact.number << endl;
        cout << "Email: " << contact.email << endl;
        cout << "Address: " << contact.address << endl;
        cout << "Notes: " << contact.notes << endl << endl;
    }
}

// Function to save the directory to a file
void saveDirectory(const map<string, Contact>& directory, const string& filename) {
    ofstream file(filename);
    if (!file.is_open()) {
        cerr << "Error opening file: " << filename << endl;
        return;
    }

    for (const auto& [name, contact] : directory) {
        file << name << ',' << contact.number << ',' << contact.email << ',' << contact.address << ',' << contact.notes << endl;
    }

    file.close();
    cout << "Directory saved successfully to " << filename << endl;
}

// Function to load the directory from a file
map<string,

