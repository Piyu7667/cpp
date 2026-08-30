#include<iostream>
using namespace std;
int main () {
    int a = 3;    // & = address of operator
    int *b = &a;  // * = Derefrence operator
    cout<<"the address of a"<<&a<<endl;
    cout<<"the address of a"<<b<<endl;
    cout<<"the value at address b "<<*b<<endl;

// //pointer to pointer
    int **c = &b;
    cout<<"the address of b"<<&b<<endl;
    cout<<"the address of b"<<c<<endl;
    cout<<"the value at address c "<<&c<<endl;
    cout<<"the value at address value_at(value_at(c))"<<**c<<endl;
return 0;
}

//


