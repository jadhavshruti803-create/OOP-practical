#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;
    string contact;

public:
    Person(const string& n, int a, const string& c)
        : name(n), age(a), contact(c) {}
};

class Student : public Person {
private:
    int rollNumber;
    string branch;

public:
    Student(const string& n, int a, const string& c, int r, const string& b)
        : Person(n, a, c), rollNumber(r), branch(b) {}

    void display() const {
        cout << "Name: " << name << '\n';
        cout << "Age: " << age << '\n';
        cout << "Contact: " << contact << '\n';
        cout << "Roll Number: " << rollNumber << '\n';
        cout << "Branch: " << branch << '\n';
    }
};

int main() {
    Student s1("Anjali", 20, "9876543210", 101, "Computer Science");
    s1.display();
    return 0;
}
