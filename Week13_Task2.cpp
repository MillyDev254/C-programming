#include<iostream>
#include<fstream>
using namespace std;

//Define structure
struct Student
{
    char name[50];
    char regNo[14699];
    float totalMarks;
};
int main()
{
    Student s;
    //Open binary file for reading
    ifstream file("result.dat", ios::binary);
    if(!file)
    {
        cout<<"Error opening the file!"<<endl;
        return 1;
    }
    cout<<"STUDENT EXAM RESULTS"<<endl;
    cout<<"---------------------"<<endl;
    //Read and display all student records
    while (file.read(reinterpret_cast<char*>(&s),sizeof(s)))
    {
        cout<<"Name: "<<s.name<<endl;
        cout<<"Registration Number: "<<s.regNo<<endl;
        cout<<"Total Marks: "<<s.totalMarks<<endl;
        cout<<"---------------------"<<endl;
    }
    //close the file
    file.close();

    return 0;
}