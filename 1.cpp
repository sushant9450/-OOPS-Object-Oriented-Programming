#include <bits/stdc++.h>
using namespace std;

//PURE VIRTUAL FUNCTION ALWAYS DEFINE IN CHILD CLASS
class A
{
    public:
    virtual void display()=0;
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
//A A1;   // yha error ayga kyuki ham abstract class ka obj nhi use kar sakte  
//A1.display();

B B1;
B1.display();

//agr child class me virtula define nhi hua to who atuomativaly abstarct class ban jayegi

   
//AGR KOI CLASS ABTRACT HAI TO HM USKA OBJ PONTER BANA SAKTE HAI LEKIN OBJ NHI BANA SAKTE
A*P;
P=&B1;
P->display();

    return 0;
}