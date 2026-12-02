#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    int bookID;
    string title, author;
    double price;

public:
    Book() : bookID(101), title("C++ Programming"),
             author("Bjarne Stroustrup"), price(500.00) {}

    Book(int id, const string& t, const string& a, double p)
        : bookID(id), title(t), author(a), price(p) {}

    void display() const {
        cout << "Book ID: " << bookID << '\n';
        cout << "Title: " << title << '\n';
        cout << "Author: " << author << '\n';
        cout << "Price: Rs. " << price << '\n';
        cout << "------------------------\n";
    }
};

int main() {
    Book book1;
    Book book2(102, "Object Oriented Programming", "Robert Lafore", 650.00);

    cout << "First Book Details:\n";
    book1.display();

    cout << "Second Book Details:\n";
    book2.display();

    return 0;
}
