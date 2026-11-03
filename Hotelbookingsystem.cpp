#include<iostream>
#include<string>
using namespace std;
class roomBooking{
private:
    string guestName;
    int roomNumber;
    int daysBooked;

public:
    //constructor
    roomBooking(string name,int number,int days){
   guestName=name;
   roomNumber=number;
   daysBooked=days;

    cout<<"Room booking confirmed:"<<endl;
   }
   //Member function to display booking
   void displayBooking(){
   cout<<"\n====ROOM BOOKING DETAILS====="<<endl;
   cout<<"Guest name:"<<guestName<<endl;
   cout<<"Room number:"<<roomNumber<<endl;
   cout<<"Number of days booked:"<<daysBooked<<endl;
   }

   //Destructor
   ~roomBooking(){
   cout<<"\n Booking ended,room released"<<endl;
   }
   };
   //creating an object
   int main(){
   roomBooking room1("Kephas",304,3);

   //display roomBooking details
   room1.displayBooking();

   return 0;
   }
