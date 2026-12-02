#include <bits/stdc++.h>
using namespace std;

class Example
{
    int a;
public:
   Example(int);
   operator int();
};
Example::Example(int x)
{
    a=x;
}
Example::operator int()
{
    a=a+10;
    return a;
}

int main() {

    Example E(10);
    int r;
    r=E;
   cout<<"r = "<<r<<endl;

    return 0;
}


//USING CONST    // const use kiya to value modify nhi ho paye gi actual wali hi rha gi(like hacker modyfy karna chaye to nhi ho paye ga)

// #include <bits/stdc++.h>
// using namespace std; 

// class Example
// {
//     int a;
// public:
//    Example(int);
//    operator int() const;
// };
// Example::Example(int x)
// {
//     a=x;
// }
// Example::operator int() const
// {
//     a=a+10;
//     return a;
// }

// int main() {

//     Example E(10);
//     int r;
//     r=E;
//    cout<<"r = "<<r<<endl;

//     return 0;
// }