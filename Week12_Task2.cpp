#include <iostream>
using namespace std;

//Abstract base class
class Shape {
    public:
    //pure virtual function
    virtual double calculateArea() = 0;
};

//Derived class for Circle
class Circle : public Shape {
    private:
    double radius;

    public:
    Circle(double r) {
        radius = r;
    }

    double calculateArea() override {
        return 3.142 * radius * radius;
    }
};
//Derived class for Rectangle
class Rectangle : public Shape {
    private:
    double length;
    double width;

    public:
    Rectangle(double l, double w) {
        length = l;
        width = w;
    }

    double calculateArea() override {
        return length * width;
    }
};
//Main function
int main() {
    Circle circle(5);
    Rectangle rectangle(4, 6);

    //Base class pointer
    Shape *shape;

    //Calculate area of Circle
    shape = &circle;
    cout << "Area of Circle: " << shape->calculateArea() << endl;

    //Calculate area of Rectangle
    shape = &rectangle;
    cout << "Area of Rectangle: " << shape->calculateArea() << endl;

    return 0;
}