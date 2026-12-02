#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int emp_id;
    string name;

public:
    Employee(int id, const string& n) : emp_id(id), name(n) {
        cout << "Employee record created for " << name << '\n';
    }

    void display() const {
        cout << "Employee ID: " << emp_id << '\n';
        cout << "Employee Name: " << name << '\n';
    }

    ~Employee() {
        cout << "Employee record removed for " << name << '\n';
    }
};

int main() {
    Employee emp(101, "Anjali");
    emp.display();
    return 0;
}
