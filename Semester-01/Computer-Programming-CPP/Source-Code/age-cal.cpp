#include <iostream>
using namespace std;
int main() {
	/*Write a program that input your age in year and
	 then calculate the number of months, weeks and days.*/
    // Declare variables
    int ageInYears;

    // Input your age in years
    cout << "Enter your age in years: ";
    cin >> ageInYears;

    // Calculate months, weeks, and days
    int ageInMonths = ageInYears * 12;
    int ageInWeeks = ageInYears * 52;  // Assuming 1 year = 52 weeks
    int ageInDays = ageInYears * 365;  // Assuming 1 year = 365 days (ignoring leap years for simplicity)

    // Display the results
    cout << "\nYour age in months is: " << ageInMonths << " months.\n";
    cout << "Your age in weeks is: " << ageInWeeks << " weeks.\n";
    cout << "Your age in days is: " << ageInDays << " days.\n";

    return 0;
}

