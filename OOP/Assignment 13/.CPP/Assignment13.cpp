#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    int roll;
    string name;
    float marks;

    // Append a new student record to the file
    ofstream file("student.txt", ios::app);
    if (!file) {
        cerr << "Error: Unable to open file for writing.\n";
        return 1;
    }

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Student Name: ";
    cin >> ws;
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << '\n' << name << '\n' << marks << '\n';
    file.close();
    cout << "\nStudent record saved successfully!\n";

    // Read and display all saved student records
    ifstream readFile("student.txt");
    if (!readFile) {
        cerr << "Error: Unable to open file for reading.\n";
        return 1;
    }

    cout << "\nStudent Records:\n";
    while (readFile >> roll) {
        readFile >> ws;
        getline(readFile, name);
        readFile >> marks;

        cout << "\nRoll Number: " << roll
             << "\nName: " << name
             << "\nMarks: " << marks << '\n';
    }

    readFile.close();
    return 0;
}
