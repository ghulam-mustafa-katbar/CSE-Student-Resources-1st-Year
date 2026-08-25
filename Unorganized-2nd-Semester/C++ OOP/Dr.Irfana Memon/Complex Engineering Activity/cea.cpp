#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Person {
protected:
    string name;
    string address;

public:
    Person(string n, string a) : name(n), address(a) {}

    virtual void display() = 0;
};

class Student : public Person {
private:
    vector<pair<string, double>> courses;

public:
    Student(string n, string a) : Person(n, a) {}

    void addCourse(string course, double grade) {
        if (courses.size() < 30) {
            courses.push_back(make_pair(course, grade));
        } else {
            cout << "Maximum number of courses reached." << endl;
        }
    }

    void printCourses() {
        cout << "Courses taken by " << name << ":" << endl;
        for (auto& course : courses) {
            cout << course.first << ": " << course.second << endl;
        }
    }

    double averageGrade() {
        double sum = 0;
        for (auto& course : courses) {
            sum += course.second;
        }
        return sum / courses.size();
    }

    void display() override {
        cout << "Student: " << name << ", Address: " << address << endl;
        printCourses();
        cout << "Average grade: " << averageGrade() << endl;
    }
};

class Teacher : public Person {
private:
    vector<string> coursesTaught;

public:
    Teacher(string n, string a) : Person(n, a) {}

    void addCourse(string course) {
        if (coursesTaught.size() < 5) {
            coursesTaught.push_back(course);
        } else {
            cout << "Maximum number of courses taught reached." << endl;
        }
    }

    void removeCourse(string course) {
        for (auto it = coursesTaught.begin(); it != coursesTaught.end(); ++it) {
            if (*it == course) {
                coursesTaught.erase(it);
                return;
            }
        }
        cout << "Course not found." << endl;
    }

    void display() override {
        cout << "Teacher: " << name << ", Address: " << address << endl;
        cout << "Courses taught: ";
        for (auto& course : coursesTaught) {
            cout << course << " ";
        }
        cout << endl;
    }
};

int main() {
    Student s1("Subhan", "DHA PHASE-6");
    s1.addCourse("OOP", 90);
    s1.addCourse("CS", 85);
    s1.addCourse("English", 95);
    s1.display();

    cout << endl;

    Teacher t1("Rehan", "DHA PHASE-7");
    t1.addCourse("IS");
    t1.addCourse("PS");
    t1.addCourse("EE");
    t1.display();

    cout << endl;

    t1.removeCourse("PS");
    t1.display();

    return 0;
}