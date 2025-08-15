#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

class Triangle
{
    double a, b, c;

public:
    Triangle();
    Triangle(double x, double y, double z);
    ~Triangle();
    double get_a() const;
    double get_b() const;
    double get_c() const;
    void set_a(double x);
    void set_b(double y);
    void set_c(double z);
    bool isTriangle() const;
    bool isTriangle90() const;
    double perimeter() const;
    double area() const;
    void getInfo() const;
};

int main()
{
    Triangle triangle1;
    triangle1.getInfo();
    Triangle triangle2(3, 4, 5);
    triangle2.getInfo();
    Triangle triangle3(1.75, 2.44, 5.4);
    triangle3.getInfo();
    return 0;
}

Triangle::Triangle() : a(2.5), b(3.2), c(3.8) {}
Triangle::Triangle(double x, double y, double z) : a(x), b(y), c(z) {}
Triangle::~Triangle() {
    a = b = c = 0;
}
double Triangle::get_a() const {
    return a;
}
double Triangle::get_b() const {
    return b;
}
double Triangle::get_c() const {
    return c;
}
void Triangle::set_a(double x) {
    a = x;
}
void Triangle::set_b(double y) {
    b = y;
}
void Triangle::set_c(double z) {
    c = z;
}
bool Triangle::isTriangle() const {
    return (a + b > c && a + c > b && b + c > a);
}
bool Triangle::isTriangle90() const {
    if (!isTriangle()) return false;
    double a2 = a * a;
    double b2 = b * b;
    double c2 = c * c;
    return (a2 + b2 == c2 || a2 + c2 == b2 || b2 + c2 == a2);
}
double Triangle::perimeter() const {
    if (!isTriangle()) return 0.0;
    return (a + b + c);
}
double Triangle::area() const {
    if (!isTriangle()) return 0.0;
    double p = perimeter() / 2.0;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}
void Triangle::getInfo() const {
    cout << fixed << setprecision(2);
    cout << "Sides of triangle: " << a << ", " << b << ", " << c << endl;
    if (isTriangle()) cout << "Is this a triangle? Yes" << endl;
    else cout << "Is this a triangle? No" << endl;
    if (isTriangle90()) cout << "Is this a right triangle? Yes" << endl;
    else cout << "Is this a right triangle? No" << endl;
    cout << "Perimeter: " << perimeter() << endl;
    cout << "Area: " << area() << endl << endl;
}

