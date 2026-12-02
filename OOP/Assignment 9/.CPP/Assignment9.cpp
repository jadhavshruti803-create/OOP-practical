#include <iostream>
#include <string>
using namespace std;

class Vehicle {
protected:
    string registrationNo;
    string brand;

public:
    Vehicle(const string& reg, const string& b)
        : registrationNo(reg), brand(b) {}

    void displayCommon() const {
        cout << "Registration No: " << registrationNo << '\n';
        cout << "Brand: " << brand << '\n';
    }
};

class Car : public Vehicle {
private:
    int seats;

public:
    Car(const string& reg, const string& b, int s)
        : Vehicle(reg, b), seats(s) {}

    void display() const {
        cout << "Car Details\n";
        displayCommon();
        cout << "Seating Capacity: " << seats << '\n';
        cout << "------------------------\n";
    }
};

class Truck : public Vehicle {
private:
    double loadCapacity;

public:
    Truck(const string& reg, const string& b, double load)
        : Vehicle(reg, b), loadCapacity(load) {}

    void display() const {
        cout << "Truck Details\n";
        displayCommon();
        cout << "Load Capacity: " << loadCapacity << " tons\n";
        cout << "------------------------\n";
    }
};

int main() {
    Car car("MH12AB1234", "Toyota", 5);
    Truck truck("MH14CD5678", "Tata", 12.5);

    car.display();
    truck.display();
    return 0;
}
