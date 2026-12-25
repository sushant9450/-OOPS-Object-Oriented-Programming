#include <bits/stdc++.h>
using namespace std;

class Shape {
protected:
    int h, w;

public:
    virtual void area() = 0;

    void getdim(int x, int y) {
        h = x;  // h = height, w = width
        w = y;
    }
};

class Rectangle : public Shape {
public:
    void area()  {
        int a = h * w;
        cout << "The area of rectangle is: " << a << endl;
    }
};

class Triangle : public Shape {
public:
    void area()  {
        double a = 0.5 * h * w;
        cout << "The area of triangle is: " << a << endl;
    }
};

int main() {
    Rectangle R;
    R.getdim(10, 20);
    R.area();

    Triangle T;
    T.getdim(10, 20);
    T.area();

    return 0;
}
