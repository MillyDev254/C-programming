#include <iostream>
#include <string>
using namespace std;

class studentFee{
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
void inputStudentData(){
    cout << "Enter student name: ";
    getline(cin, studentName);

    cout << "Enter admission number: ";
    cin >> admissionNumber;

    cout << "Enter fee balance: ";
    cin >> feeBalance;
}
//process fee payment
void makePayment(){
    double payment;
    cout << "Enter payment amount: ";
    cin >> payment;

    if(payment > 0 && payment <= feeBalance){
        feeBalance -= payment;
        cout << "Payment successful." << endl;
    } 
    else {
        cout << "Invalid payment amount!." << endl;
    }
}
//Display updated status
void displayStatus(){
    cout << "\n----- STUDENT FEE STATUS -----" << endl;
    cout << "Student Name: " << studentName << endl;
    cout << "Admission Number: " << admissionNumber << endl;
    cout << "Fee Balance: KSh " << feeBalance << endl;
}
};
//Main function
int main(){
    studentFee student;
    student.inputStudentData();
    student.makePayment();
    student.displayStatus();
    
    return 0;
}

