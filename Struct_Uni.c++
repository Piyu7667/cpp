// #include<iostream>
// using namespace std;
// struct employee
// {
//     /* data */
//     int Id;
//     char favChar;
//     float salary;
// };

// int main () {
//     struct employee Keshri;
//     Keshri.Id = 839;
//     Keshri.favChar = 'E';
//     Keshri.salary = 43329.48;
//     cout<<" the value is: " <<Keshri.Id<<endl;
//     cout<<" the value is: " <<Keshri.favChar<<endl;
//     cout<<" the value is: " <<Keshri.salary<<endl;
// return 0;
// }

//
#include<iostream>
using namespace std;
typedef struct employee
{
    /* data */
    int Id;
    char favChar;
    float salary;
}ep;

int main () {
    ep shubham;
    shubham.Id = 839;
    shubham.favChar = 'E';
    shubham.salary = 43329.48;
    cout<<" the value is: " <<shubham.Id<<endl;
    cout<<" the value is: " <<shubham.favChar<<endl;
    cout<<" the value is: " <<shubham.salary<<endl;
return 0;
}