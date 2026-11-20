#include<iostream>
#include<string.h>
using namespace std;

class Student{
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudentData(){
    cout<<"Enter Student Name:";
    getline(cin,studentName);

    cout<<"Enter Admission Number:";
    cin>>admissionNumber;

    cout<<"Enter Initial Fee Balance:";
    cin>>feeBalance;
    }
    void makePayment(){
    double paymentAmount;
    cout<<"Enter Payment Amount:";
    cin>>paymentAmount;

    if (paymentAmount>0&&paymentAmount<=feeBalance){
        feeBalance-=paymentAmount;
        cout<<"payment of $"<<paymentAmount<<"processed successfully.\n";
    }
    else if(paymentAmount>feeBalance){
        cout<<"Error: payment exceeds the current fee balance.\n";
    }
    else{
        cout<<"Error:Invalid payment amount.\n";
    }
    }
    void displayStatus(){
    cout<<"\n----STUDENT STATUS----"<<endl;
    cout<<"Name:"<<studentName<<endl;
    cout<<"Admission Number:"<<admissionNumber<<endl;
    cout<<"Remaining fee balance:$"<<feeBalance<<endl;
    }
    };
    int main(){
    Student student1;
    student1.inputStudentData();
    student1.makePayment();
    student1.displayStatus();
    return 0;}
