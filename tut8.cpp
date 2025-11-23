#include<iostream>
#include<iomanip>

using namespace std;
int main()
{
    int a = 10;
    cout<<"The value of a was : "<<a<<endl;
    a = 20;
    cout<<"The value of a is : "<<a<<endl;
    const int a = 12;
    cout<<"The value of a was : "<<a<<endl;
    a = 41;
    cout<<"The value of a is : "<<a<<endl;
    // int a = 4, b = 45, c = 144;
    // cout<<"The value of a is : "<<setw(3)<<a<<endl;
    // cout<<"The value of b is : "<<setw(3)<<b<<endl;
    // cout<<"The value of c is : "<<setw(3)<<c<<endl;
    // *************operator precedence*****************
    // int a = 4;
    // int b = 5;
    // int c = (((((4*5)+14)-b)+a)+2);//Precedence should be left to right
    // cout<<"The value of c is :"<<c<<endl;
    return 0;

}