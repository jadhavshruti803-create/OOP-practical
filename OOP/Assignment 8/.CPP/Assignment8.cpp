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

    void displayPerson() const {
        cout << "Name: " << name << '\n';
        cout << "Age: " << age << '\n';
        cout << "Contact: " << contact << '\n';
    }
};

class Employee : public Person {
protected:
    int employeeID;
    string department;

public:
    Employee(const string& n, int a, const string& c, int id,
            const string& dept)
        : Person(n, a, c), employeeID(id), department(dept) {}

    void displayEmployee() const {
        displayPerson();
        cout << "Employee ID: " << employeeID << '\n';
        cout << "Department: " << department << '\n';
    }
};

class Manager : public Employee {
private:
    int teamSize;

public:
    Manager(const string& n, int a, const string& c, int id,
            const string& dept, int size)
        : Employee(n, a, c, id, dept), teamSize(size) {}

    void displayManager() const {
        displayEmployee();
        cout << "Team Size: " << teamSize << '\n';
    }
};

int main() {
    Manager manager("Anjali", 40, "9876543210", 101, "HR", 8);
    cout << "--- Manager Details ---\n";
    manager.displayManager();
    return 0;
}