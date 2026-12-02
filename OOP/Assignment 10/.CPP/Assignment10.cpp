#include <iostream>
using namespace std;

// Function Template
template <typename T>
T myMax(T x, T y) {
    return (x > y) ? x : y;
}

int main() {
    cout << "Higher Marks: " << myMax(75, 90) << '\n';
    cout << "Higher Price: " << myMax(499.50, 699.75) << '\n';
    cout << "Higher Sensor Reading: " << myMax(25.5f, 30.8f) << '\n';
    return 0;
}
