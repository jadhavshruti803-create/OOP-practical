#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author, ISBN;
    double price;

public:
    void recordBook() {
        cout << "Enter Book Title: ";
        getline(cin, title);

        cout << "Enter Author Name: ";
        getline(cin, author);

        cout << "Enter ISBN: ";
        getline(cin, ISBN);

        cout << "Enter Price: ";
        cin >> price;
        cin.ignore(10000, '\n');
    }

    void displayBook() const {
        cout << "\n----- Book Information -----\n";
        cout << "Title  : " << title << '\n';
        cout << "Author : " << author << '\n';
        cout << "ISBN   : " << ISBN << '\n';
        cout << "Price  : " << price << '\n';
    }
};

int main() {
    Book book;
    cout << "===== Digital Book Inventory System =====\n";
    book.recordBook();
    book.displayBook();
    return 0;
}