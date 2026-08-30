// Addition of two Num
// #include<iostream>
// using namespace std;
// int main () {
//     int num1, num2;
//     cout<<"enter num1:";
//     cin>>num1;
//     cout<<"enter num2:";
//     cin>>num2;

//     cout<<"Final Sum is:"<<num1 + num2;
//     return 0;
// }

//To check Even_Odd
// #include<iostream>
// using namespace std;
// int main () {
//     int a;
//     cout<<"enter a:";
//     cin>>a;
//     if (a%2 ==0) {
//         cout<<"Even Number";
//     } else {
//         cout<<"odd Number";
//     }
//     return 0;
// }

// arithmetic operators
// #include<iostream>
// using namespace std;
// int main () {
//     int a =4, b=5;
//     cout<<"add of a&b is"<<a+b<<endl;
//     cout<<"subtrac of a&b is"<<a-b<<endl;
//     cout<<"multipli of a&b is"<<a*b<<endl;
//     cout<<"div of a&b is"<<a/b<<endl;
//     cout<<"modulo of a&b is"<<a%b<<endl;
//     cout<<"incre of a&b is"<<a++<<endl;
//     cout<<"incre of a&b is"<<++a<<endl;
//     cout<<"decre of a&b is"<<a--<<endl;
//     cout<<"decre of a&b is"<<--a<<endl;
// return 0;
// }

//comparsion operators
// #include<iostream>
// using namespace std;
// int main () {
//     int a=5, b=6;
//     cout<<"the value of a == b"<<(a == b)<<endl;
//     cout<<"the value of a >= b"<<(a >= b)<<endl;
//     cout<<"the value of a > b"<<(a > b)<<endl;
//     cout<<"the value of a < b"<<(a < b)<<endl;
//     cout<<"the value of a <= b"<<(a <= b)<<endl;
//     cout<<"the value of a != b"<<(a != b)<<endl;
// return 0;
// }

//Logical operators
// #include<iostream>
// using namespace std;
// int main () {
//     int a=5, b=6;
//     cout<<"the value of and logical operator is "<<((a == b) && (a < b))<<endl;
//     cout<<"the value of or logical operator is "<<((a == b) || (a < b)) <<endl;
//     cout<<"the value of not logical operator is "<<!(a == b ) <<endl;
// return 0;
// }

// constant
// #include<iostream>
// using namespace std;
// int main () {
//     const int a =45;  //its value can't changed
//     cout<< " the value of a is : "<<a;
// return 0;
// }

//Manipulators in C++
// #include<iostream>
// #include<iomanip>
// using namespace std;
// int main () {
//     int a = 4, b=5, c=8;
//     cout<<"the value of a without setw is " <<a<<endl;
//     cout<<"the value of b without setw is " <<b<<endl;
//     cout<<"the value of c without setw is " <<c<<endl;

//     cout<<"the value of a setw is " << setw(4)<<a<<endl;
//     cout<<"the value of b setw is " << setw(4)<<b<<endl;
//     cout<<"the value of c setw is " << setw(4)<<c<<endl;
// return 0;
// }

//Operator Precedence
// #include<iostream>
// using namespace std;
// int main () {
//     int a=3, b=4;
//     int c = ((((a * 5)+ b)-45)+87);
//     cout<<"final value of c is:"<<c;
// return 0;
// }

//selection control If-else
// #include<iostream>
// using namespace std;
// int main () {
//     int age;
//     cout<<"enter your age:"<<endl;
//     cin>>age;
//     if(age < 18) {
//         cout<<"you are not eligible to party"<<endl;
//     }
//     else if (age == 18) {
//         cout<<"you are a kid"<<endl;
//     }
//     else {
//         cout<<"you are eligible"<<endl;
//     }
// return 0;
// }

// Selection Control Switch Case

#include<iostream>
using namespace std;
int main () {
    int age;
    cout<<"tell me your age";
    cin>>age;
    switch(age) {
        case 18:
        cout<<"you are kid";
        break;

        case 21:
        cout<<"You are adult";
        break;

        case 1:
        cout<<"just born";
        break;

        default:
        cout<<"can't determine";
        break;
    }
return 0;
}