#include<iostream>
#include<fstream>
#include<string>
using namespace std;

int main() {
    string title;
    
    //open file in append mode
    ofstream file("borrowed_books.txt", ios::app);
    
    if(!file)
    {
        cout<<"Error opening the file!"<<endl;
        return 1;
    }
    cout<<"Enter book title:";
    getline(cin,title);

    //store the title in the file
    file<<title<<endl;

    //close the file
    file.close();

    cout<<"Book title successfully stored!"<<endl;
    return 0;
}