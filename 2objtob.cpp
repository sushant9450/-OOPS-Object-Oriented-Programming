// #include <bits/stdc++.h>
// using namespace std;

// //OBJECT TO BASIC TYPE
// class Example
// {
//     int a;
// public:
//    Example(int);
//    operator int();    // which returns the value stored in object
// };

// Example::Example(int x)
// {
//     a=x;
// }
// Example::operator int()
// {
//     return a;
// }
// int main() {

//     Example A(10);
//     int r;
//     r=A;        // Call Example::operator int()
//    cout<<"r = "<<r<<endl;

//     return 0;
// }


//using double



#include <bits/stdc++.h>
using namespace std;

//OBJECT TO BASIC TYPE
class Example
{
    double a;
public:
   Example(double);
   operator double();    // which returns the value stored in object
};

Example::Example(double x)
{
    a=x;
}
Example::operator double()
{
    return a;
}
int main() {

    Example A(10.5);
    double r;
    r=A;        // Call Example::operator int()
   cout<<"r = "<<r<<endl;

    return 0;
}