#include <bits/stdc++.h>
using namespace std;
    class A{
        public:
        void display()
        {
            cout<<"display B"<<endl;
        }
        void show()
        {
            cout<<"show B"<<endl;
        }
    };
    class B:public A{
        public:
        void display()
        {
            cout<<"display B"<<endl;
        }
        void show()
        {
            cout<<"show B"<<endl;
        }
     
};
int main() {
A A1;
B B1;
A *P;
P=&A1;
P->display();
P->show();
P=&B1;
P->display();
P->show();
    return 0;
}