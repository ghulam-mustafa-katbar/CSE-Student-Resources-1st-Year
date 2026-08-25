#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Structure to represent a food item
struct FoodItem {
    string name;
    double price;
    int quantity;
};

// Structure to represent a customer order
struct Order {
    string customerName;
    vector<FoodItem> items;
    double totalAmount;
};

// Function to add a food item to the menu
void addFoodItem(vector<FoodItem>& menu, string name, double price, int quantity) {
    FoodItem item;
    item.name = name;
    item.price = price;
    item.quantity = quantity;
    menu.push_back(item);
}

// Function to display the menu
void displayMenu(const vector<FoodItem>& menu) {
    cout << "Menu:\n";
    for (const FoodItem& item : menu) {
        cout << item.name << " - $" << item.price << " (" << item.quantity << " available)\n";
    }
}

// Function to place an order
Order placeOrder(const vector<FoodItem>& menu, string customerName, const vector<string>& itemNames) {
    Order order;
    order.customerName = customerName;
    order.totalAmount = 0.0;

    for (const string& itemName : itemNames) {
        for (const FoodItem& item : menu) {
            if (item.name == itemName) {
                order.items.push_back(item);
                order.totalAmount += item.price;
                break;
            }
        }
    }

    return order;
}

// Function to display an order
void displayOrder(const Order& order) {
    cout << "Order details:\n";
    cout << "Customer: " << order.customerName << "\n";
    cout << "Items:\n";
    for (const FoodItem& item : order.items) {
        cout << item.name << " - $" << item.price << "\n";
    }
    cout << "Total amount: $" << order.totalAmount << "\n";
}

int main() {
    vector<FoodItem> menu;
    addFoodItem(menu, "Burger", 5.99, 10);
    addFoodItem(menu, "Pizza", 8.99, 5);
    addFoodItem(menu, "Fries", 2.99, 20);
    addFoodItem(menu, "Salad", 4.99, 15);

    displayMenu(menu);

    vector<string> itemNames = {"Burger", "Fries"};
    Order order = placeOrder(menu, "John Doe", itemNames);

    displayOrder(order);

    return 0;
}

