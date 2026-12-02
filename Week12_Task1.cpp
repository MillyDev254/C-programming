#include <iostream>
#include <string>
using namespace std;

//Abstract base class
class MedicalStaff {
    protected:
    string staffName;
    int staffID;

    public:
    MedicalStaff(string name, int id) {
        staffName = name;
        staffID = id;
    }
    //pure virtual function
    virtual double calculateSalary() = 0;

    //Non-virtual function
    void displayStaffDetails() {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
}
};
//Derived class for Doctor
class Doctor : public MedicalStaff {
    private:
    double basicSalary;
    double allowance;

    public:
    Doctor(string name, int id, double basic, double allow) : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance = allow;
    }

    double calculateSalary() override {
        return basicSalary+ allowance;
    }
};
//Derived class for Nurse
class Nurse:public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
 Nurse(string name, int id, double basic, double overtime) : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
 }
     double calculateSalary() override {
        return basicSalary + overtimePay;
     }
};

//Main function
int main() {
    //Creating objects of derived classes
    Doctor doc("Dr. Smith", 101, 50000, 10000);
    Nurse nurse("Nurse Jane", 102, 30000, 5000);

    //Base class pointers
    MedicalStaff *staff;

    //Displaying doctor details 
    staff=&doc;
    cout << "DOCTOR DETAILS:" << endl;
    staff->displayStaffDetails();
    cout << "Salary: KSh " << staff->calculateSalary() << endl;

    cout << "\nNURSE DETAILS:" << endl;
    staff=&nurse;
    staff->displayStaffDetails();
    cout << "Salary: KSh " << staff->calculateSalary() << endl;

    return 0;
}
