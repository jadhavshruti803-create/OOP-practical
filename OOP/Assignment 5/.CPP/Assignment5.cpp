#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    int rollNumber;
    string name, course;

public:
    Student(int rollNumber, const string& name, const string& course) {
        this->rollNumber = rollNumber;
        this->name = name;
        this->course = course;
    }

    void displayDetails() const {
        cout << "Student Details\n";
        cout << "Roll Number: " << rollNumber << '\n';
        cout << "Name: " << name << '\n';
        cout << "Course: " << course << '\n';
    }
};

int main() {
    Student s1(101, "Anjali", "Computer Science");
    s1.displayDetails();
    return 0;
}
