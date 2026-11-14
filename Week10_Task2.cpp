#include<iostream>
using namespace std;
class Shape{
public:
    virtual void draw(){

    cout<<"Drawing Shape"<<endl;
    }
};
class Circle:public Shape{
public:
    void draw()override{
        cout<<"Drawing circle"<<endl;
    }
    };
class Rectangle:public Shape{
public:
    void draw()override{
    cout<<"Drawing Rectangle"<<endl;
    }
    };
class Triangle:public Shape{
public:
    void draw()override{
    cout<<"Drawing Triangle"<<endl;
    }
    };

    int main(){
    Circle c;
    Rectangle r;
    Triangle t;

    Shape*ptr;
    cout<<"====SHAPE DRAWING SYSTEM======"<<endl;
    ptr=&c;
    ptr->draw();

    ptr=&r;
    ptr->draw();

    ptr=&t;
    ptr->draw();

    return 0;
    }


