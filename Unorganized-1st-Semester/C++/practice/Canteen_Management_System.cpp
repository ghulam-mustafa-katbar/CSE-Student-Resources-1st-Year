#include <iostream>
#include <string>
#include <vector> // Use a vector to store menu items

using namespace std;

// Data structure to represent a menu item
struct MenuItem {
    string name;
    // Add other properties as needed (price, description, etc.)
};

// Vector to store the menu items
vector<MenuItem> menu;

// Function to display the menu
void displayMenu() {
    if (menu.empty()) {
        cout << "The menu is currently empty." << endl;
    } else {
        cout << "Menu:" << endl;
        for (int i = 1; i < menu.size(); i++) {
            cout << "- " << menu[i].name << endl;
            // Consider displaying other item properties here
        }
    }
}

// Function to add an item to the menu
void addItem() {
    MenuItem newItem;
    cout << "Enter the name of the item: ";
    cin.ignore(); // Clear input buffer
    getline(cin, newItem.name);
    cout << "Enter other item details (optional): ";
    // Get other item properties using getline or appropriate methods
    menu.push_back(newItem);
    cout << "Item added successfully." << endl;
}

// Function to remove an item from the menu
void removeItem() {
    string itemName;
    cout << "Enter the name of the item to remove: ";
    cin.ignore();
    getline(cin, itemName);
    bool found = false;
    for (int i = 0; i < menu.size(); i++) {
        if (menu[i].name == itemName) {
            menu.erase(menu.begin() + i);
            found = true;
            break;
        }
    }
    if (found) {
        cout << "Item removed successfully." << endl;
    } else {
        cout << "Item not found." << endl;
    }
}

// Function to update an item in the menu
void updateItem() {
    string itemName;
    cout << "Enter the name of the item to update: ";
    cin.ignore();
    getline(cin, itemName);
    bool found = false;
    for (int i = 0; i < menu.size(); i++) {
        if (menu[i].name == itemName) {
            // Prompt for and update item properties
            cout << "Enter new item details:" << endl;
            // Use appropriate methods to update properties
            found = true;
            break;
        }
    }
    if (found) {
        cout << "Item updated successfully." << endl;
    } else {
        cout << "Item not found." << endl;
    }
}

int main() {
    int choice;
    do {
        displayMenu();
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                addItem();
                break;
            case 2:
                removeItem();
                break;
            case 3:
                updateItem();
                break;
            case 4:
                break; // Menu already displayed in the loop
            case 5:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    } while (choice != 5);

    return 0;
}
