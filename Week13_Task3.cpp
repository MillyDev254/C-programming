#include<iostream>
#include<fstream>
using namespace std;

int main(){
    double amount,totalSales=0;
    //open file for reading
    ifstream file("sales.txt");

    if(!file)
    {
        cout<<"Error opening the file!"<<endl;
        return 1;
    }
    //Read all sales transactions
    while(file>>amount)
    {
        totalSales+=amount;
    }
    //Display total sales
    cout<<"Total Daily Sales: ksh"<<totalSales<<endl;
    //close the file
    file.close();
    return 0;
}