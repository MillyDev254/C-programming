#include<iostream>
#include<string.h>
using namespace std;
class Vehicle{
public:
    string Brand;
    int manufacture;
    void displayVehicle(){
    cout<<"vehicle brand:"<<Brand<<endl;
    cout<<"year the vehicle was manufactured:"<<manufacture<<endl;
    }
    };
    class Car:public Vehicle{
   public:
       int number_of_doors;
       int engine_capacity;

       void displayCar(){
           displayVehicle();
           cout<<"Number of Doors:"<<number_of_doors<<endl;
           cout<<"The engine capacity:"<<engine_capacity<<endl;
       }
};
int main(){
Car CarX;
CarX.Brand="MazdaCX5";
CarX.manufacture=2013;
CarX.number_of_doors=5;
CarX.engine_capacity=2500;

CarX.displayCar();
return 0;
}
