#include <iostream>
#include <vector>
#include <string>

using namespace std;

int main() {
    int num_names;

    // Get the number of names
    cout << "Enter the number of names: ";
    cin >> num_names;

    // Create a vector to store the names
    vector<string> names(num_names);

    // Input the names
    for (int i = 0; i < num_names; ++i) {
        cout << "Enter name " << (i + 1) << ": ";
        cin.ignore(); // Clear input buffer before reading name
        getline(cin, names[i]);
    }

    // Print the names
    cout << "\nThe list of names is:\n";
    for (int i = 0; i < num_names; ++i) {
        cout << names[i] << endl;
    }

    return 0;
}
