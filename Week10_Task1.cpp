#include<iostream>
using namespace std;

class Payment{
public:
    //cash payment
  void processPayment(int amount){
  cout<<"cash payment:"<<amount<<endl;
  }
  //Card payment
  void processPayment(int amount,int fee){
  int finalAmount=amount+fee;

  cout<<"Card payment:"<<endl;
  cout<<"Amount:"<<amount<<endl;
  cout<<"Transaction fee:"<<fee<<endl;
  cout<<"Final payment:"<<finalAmount<<endl;
  }
 //Mobile payment
 void processPayment(int amount,int fee,int discount){
 int finalAmount=amount+fee-discount;

 cout<<"Mobile payment:"<<endl;
 cout<<"Amount:"<<amount<<endl;
 cout<<"Fee:"<<fee<<endl;
 cout<<"Discount:"<<discount<<endl;
 cout<<"Final payment:"<<finalAmount<<endl;
 }
};
int main(){
Payment p;
cout<<"=====PAYMENT SYSTEM====="<<endl;
//cash payment
p.processPayment(1000);
cout<<endl;

//card payment
p.processPayment(1000,50);
cout<<endl;

//Mobile payment
p.processPayment(1000,50,100);
cout<<endl;
return 0;
}
