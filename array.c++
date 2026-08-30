// #include<iostream>
// using namespace std;
// int main() {
//     int marks[4] = {56,87,23,11};
//     int mathmark[2];
//     cout<<marks[0]<<endl;
//     cout<<marks[1]<<endl;
//     cout<<marks[2]<<endl;
//     cout<<marks[3]<<endl;

//     mathmark[0]=21;
//     mathmark[1]=88;

//     cout<<mathmark[0]<<endl;

//     cout<<"these are the marks"<<endl;
//     for(int i=0; i<=3; i++) {

//         cout<<"the value of marks" << i << marks[i]<<endl;
//     }

// By While loop
    // int i=0;
    // while(i<=3) {
    //     cout<<marks[i]<<endl;
    //     i++;
    // }

//By do-while
//     int i=0;
//     do{
//         cout<<marks[i]<<endl;
//         i++;
//     }while(i<=3);
// return 0;
// }

// Pointers in Array
// #include<iostream>
// using namespace std;
// int main () {
//     int marks[4]= {55,44,33,67};
//     int *p = marks;
//     cout<<" the value of marks[0] "<<*(p)<<endl;
//     cout<<" the value of marks[1] "<<*(p+1)<<endl;
//     cout<<" the value of marks[2] "<<*(p+2)<<endl;
//     cout<<" the value of marks[3] "<<*(p+3)<<endl;
// return 0;
// }

// #include<iostream>
// using namespace std;
// int main () {
//     int marks[4]= {55,44,33,67};
//     int *p = marks;
//     cout<<*(p++)<<endl;
//     cout<<*(p)<<endl;
//     cout<<*(++p)<<endl;  
// return 0;
// }