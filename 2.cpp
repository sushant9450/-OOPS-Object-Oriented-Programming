#include <bits/stdc++.h>
using namespace std;

//PURE VIRTUAL FUNCTION ALWAYS DEFINE IN CHILD CLASS
class A
{
    public:
    virtual void display()=0;
    void show()
    {
        cout<<"Show functipn in class A"<<endl;
    }
};

class B:public A
{
    public:
    void display()   // pure virtual is defined here only in child class
    {
        cout<<"Derived B"<<endl;
    }
};
int main() {


B B1;
B1.display();
B1.show();
    return 0;
}