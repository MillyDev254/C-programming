#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name, admissionNumber;
    double feeBalance;

public:
    void inputStudent() {
        cout << "Enter student name: ";
        getline(cin, name);

        cout << "Enter admission number: ";
        getline(cin, admissionNumber);

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;

        cout << "Enter payment amount: ";
        cin >> payment;

        if (payment > 0 && payment <= feeBalance) {
            feeBalance -= payment;
            cout << "Payment successful.\n";
        } else {
            cout << "Invalid payment amount.\n";
        }
    }

    void displayStatus() {
        cout << "\nStudent Name: " << name;
        cout << "\nAdmission Number: " << admissionNumber;
        cout << "\nRemaining Fee Balance: "
             << feeBalance << endl;
    }
};

int main() {
    Student s;

    s.inputStudent();
    s.makePayment();
    s.displayStatus();

    return 0;
}
