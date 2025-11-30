#include <iostream>
#include <cmath>
using namespace std;
#ifndef M_PI
#define M_PI 3.141592653589793
#endif

class Shape {
public:
    virtual double calculateArea() = 0;
};

class Circle : public Shape {
private:
    double r;

public:
    Circle(double rad) { r = rad; }
    double calculateArea() override { return M_PI * r * r; }
};

class Rectangle : public Shape {
private:
    double w, h;

public:
    Rectangle(double width, double height) { w = width; h = height; }
    double calculateArea() override { return w * h; }
};

int main() {
    Circle c(5);
    Rectangle r(4, 6);

    cout << "Circle area: " << c.calculateArea() << endl;
    cout << "Rectangle area: " << r.calculateArea() << endl;

    return 0;
}
