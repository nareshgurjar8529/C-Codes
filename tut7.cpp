#include<iostream>
using namespace std;
int c = 14;
int main()
{
    //**************These are the are the Built in datatypes*************
    int a,b,c;
    cout<<"Enter the value a : "<<endl;
    cin>>a;
    cout<<endl;
    cout<<"Enter the value of b : "<<endl;
    cin>>b;
    cout<<endl;
    c = a + b ;
    cout<<"The value of c is : "<<c<<endl;
    cout<<"The value of c is : "<<::c<<endl;
    
    //**********These are the float and long double literals*************

    // float d = 3.14f;
    // long double e = 3.14l;
    // cout<<"The value of float d is "<<d<<endl<<"The value of long double e is "<<e<<endl;
    // cout<<"The size of 3.14 "<<sizeof(3.14)<<endl;
    // cout<<"The size of 3.14f "<<sizeof(3.14f)<<endl;
    // cout<<"The size of 3.14F "<<sizeof(3.14F)<<endl;
    // cout<<"The size of 3.14l "<<sizeof(3.14l)<<endl;
    // cout<<"The size of 3.14L "<<sizeof(3.14L)<<endl;
    // cout<<"The size of d is "<<sizeof(d)<<endl;
    // cout<<"The size of e is "<<sizeof(e)<<endl;

    //**********These are the reference variables**********************
    // int x = 20;
    // int & y = x;
    // cout<<"x is "<<x<<endl;
    // cout<<"y is "<<y<<endl;


    //******Typecasting*****************
    // int g = 14;
    // float h = 15.6;
    // cout<<"The value of g is "<<int(g)<<endl;
    // cout<<"The value of g is "<<(int)g<<endl;
    // cout<<"The value of h is "<<h<<endl;
    // cout<<"The size of h is "<<sizeof(h)<<endl;
    //  cout<<"The value of h is "<<int(h)<<endl;
    // cout<<"The size of h is "<<sizeof(h)<<endl;
    // cout<<"The value of expression g + h "<<g+h<<endl;
    // cout<<"The valur of expression g + h "<<g+int(h)<<endl;

    return 0;
}