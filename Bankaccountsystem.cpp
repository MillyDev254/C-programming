#include<iostream>
#include<string>
using namespace std;
class BankAccount{
private:
string accountHolder;
int accountNumber;
double accountBalance;

public:
//constructor
BankAccount(string name,int number,double balance){
accountHolder=name;
accountNumber=number;
accountBalance=balance;

cout<<"Account successfully created"<<endl;
}
//Member function to display account details
void displayAccount(){
cout<<"\n=====BANK ACCOUNT DETAILS====="<<endl;
cout<<"Account Holder:"<<accountHolder<<endl;
cout<<"Account Number:"<<accountNumber<<endl;
cout<<"Account Balane:"<<accountBalance<<endl;
}

//Destructor
~BankAccount(){
cout<<"\nAccount closed successfully"<<endl;
}
};
//creating an object
int main(){
BankAccount account1("Milly",12345,50000.7);

//Display account details
account1.displayAccount();

return 0;
}
