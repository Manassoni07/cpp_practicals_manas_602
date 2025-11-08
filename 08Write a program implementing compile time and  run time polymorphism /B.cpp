#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape {
public:
    void area() {
        cout << "Area of rectangle = length * breadth" << endl;
    }
};

class Circle : public Shape {
public:
    void area() {
        cout << "Area of circle = π * r * r" << endl;
    }
};

int main() {
    Shape* s;
    Rectangle r;
    Circle c;
    s = &r;
    s->area();
    s = &c;
    s->area();
    return 0;
}
