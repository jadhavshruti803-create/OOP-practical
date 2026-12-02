#include <iostream>
#include <string>
using namespace std;

// Class Template
template <typename T>
class Data {
private:
    T value;

public:
    explicit Data(const T& v) : value(v) {}

    void display() const {
        cout << "Stored Value: " << value << '\n';
    }
};

int main() {
    Data<int> d1(100);
    Data<double> d2(95.75);
    Data<string> d3("Computer Science");

    d1.display();
    d2.display();
    d3.display();

    return 0;
}
