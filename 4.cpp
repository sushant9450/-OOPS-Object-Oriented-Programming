#include <bits/stdc++.h>
using namespace std;
 class A
 {
     public:
     void display()
     {
        cout<<"class A"<<endl;
     }
      void show()
     {
        cout<<"class S A"<<endl;
     }
 };
 class B:public A
 {
     public:
     void display()
     {
        cout<<"class B"<<endl;
     }
      void show()
     {
        cout<<"class S B"<<endl;
     }
 };
int main() {
 A A1;
 B B1;

 A *P;
 P->display();
 P->show();
    

    return 0;
}