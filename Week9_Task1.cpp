#include<iostream>
#include<string.h>
using namespace std;
//base class
class Person{
public:
   string name;
   int age;
   void displayPerson(){
   cout<<"Name:"<<name<<endl;
   cout<<"Age:"<<age<<endl;
   }
   };
   //derived class
   class student:public Person{
   public:
       string admissionNumber;
       string studentClass;
       void displayStudent(){
           displayPerson();
       cout<<"Admission Number:"<<admissionNumber<<endl;
       cout<<"Student class:"<<studentClass<<endl;
       }
   };
   int main(){
   student std;
  std.name="Ronnie";
  std.age=25;
  std.admissionNumber="CT101/G/26590/19";
  std.studentClass="Finalist";

  std.displayStudent();

  return 0;
  }
