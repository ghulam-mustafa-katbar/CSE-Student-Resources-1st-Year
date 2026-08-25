#include <iostream>

using namespace std;

int main() {
  int subject1, subject2, subject3, subject4, subject5;
  int totalMarks = 500;
  int obtainedMarks;
  int percentage;
  char grade;

  cout << "Enter the marks for subject 1: ";
  cin >> subject1;

  cout << "Enter the marks for subject 2: ";
  cin >> subject2;

  cout << "Enter the marks for subject 3: ";
  cin >> subject3;

  cout << "Enter the marks for subject 4: ";
  cin >> subject4;

  cout << "Enter the marks for subject 5: ";
  cin >> subject5;

  obtainedMarks = subject1 + subject2 + subject3 + subject4 + subject5;
  percentage = (obtainedMarks * 100) / totalMarks;

  // Switch case to determine grade based on percentage
  switch (percentage / 10) {
    case 9:
      grade = 'A';
      break;
    case 8:
      grade = 'B';
      break;
    case 7:
      grade = 'C';
      break;
    case 6:
      grade = 'D';
      break;
    default:
      grade = 'F';
  }

  cout << "Total marks: " << obtainedMarks << endl;
  cout << "Percentage: " << percentage << "%" << endl;
  cout << "Grade: " << grade << endl;

}
