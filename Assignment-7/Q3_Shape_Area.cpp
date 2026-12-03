#include <iostream>
using namespace std;

class Shape {
public:
    virtual void area() {
        cout << "Area of shape" << endl;
    }
};

class Rectangle : public Shape {
    int length, breadth;
public:
    Rectangle(int l, int b) {
        length = l;
        breadth = b;
    }
    void area() {
        cout << "Area of rectangle: " << length * breadth << endl;
    }
};

class Circle : public Shape {
    double radius;
public:
    Circle(double r) { radius = r; }
    void area() {
        cout << "Area of circle: " << 3.14 * radius * radius << endl;
    }
};

int main() {
    Rectangle r(5, 4);
    Circle c(3);
    Shape *ptr;

    ptr = &r;
    ptr->area();
    ptr = &c;
    ptr->area();
    return 0;
}
