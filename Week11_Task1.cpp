#include<iostream>
#include<string.h>
using namespace std;

class Employee{
private:
    string employeeName;
    int employeeID;
    double basicSalary;
    double netSalary;

public:
    void setEmployeeDetails(){
    cout<<"Enter Employee Name:";
    cin.ignore();
    getline(cin,employeeName);

    cout<<"Enter Employee ID:";
    cin>>employeeID;

    cout<<"Enter Basic Salary:";
    cin>>basicSalary;
    }
    void calculateSalary(){
    netSalary=basicSalary+(0.10*basicSalary);
    }
    void displayEmployeeDetails(){
    cout<<"\n====EMPLOYEE DETAILS===="<<endl;
    cout<<"Name:"<<employeeName<<endl;
    cout<<"ID:"<<employeeID<<endl;
    cout<<"Basic Salary:"<<basicSalary<<endl;
    cout<<"Net Salary:$"<<netSalary<<endl;
    }
    };
    int main(){
    Employee emp1;
    emp1.setEmployeeDetails();
    emp1.calculateSalary();
    emp1.displayEmployeeDetails();
    return 0;\
    }
