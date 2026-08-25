#include <iostream>
using namespace std;

string getQualification(float salary) {
    if (salary < 10000)
        return "Matriculation";
    else if (salary >= 10000 && salary < 30000)
        return "Intermediate";
    else if (salary >= 30000 && salary < 60000)
        return "Undergraduate";
    else if (salary >= 60000 && salary < 90000)
        return "Graduate";
    else
        return "Post-Graduate";
}

int main() {
    float salary;
    cout << "Enter the salary of the employee in rupees: ";
    cin >> salary;

    string qualification = getQualification(salary);
    cout << "Qualification: " << qualification << endl;

    return 0;
}

