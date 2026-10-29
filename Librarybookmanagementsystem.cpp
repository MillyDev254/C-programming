#include <iostream>
#include <string>
using namespace std;

class Book {
private:
    string title, author;
    int copies;

public:
    void inputDetails() {
        cout << "Enter book title: ";
        getline(cin, title);

        cout << "Enter author: ";
        getline(cin, author);

        cout << "Enter available copies: ";
        cin >> copies;
    }

    void borrowBook() {
        if (copies > 0) {
            copies--;
            cout << "Book borrowed successfully.\n";
        } else {
            cout << "No copies available.\n";
        }
    }

    void displayDetails() {
        cout << "\nBook Title: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nAvailable Copies: " << copies << endl;
    }
};

int main() {
    Book b;

    b.inputDetails();
    b.borrowBook();
    b.displayDetails();

    return 0;
}
