#include<iostream>
using namespace std;
int main()
{
    // These are the assignment operator
    int a = 4 , b = 2;
    cout<<"The value of a : "<<a<<endl;
    cout<<"The value of b : "<<b<<endl;
    cout<<endl;
    cout<<"These are the assginment operatoras"<<endl;
    cout<<endl;
    cout<<"The Sum is : "<<a+b;
    cout<<"\nThe Subtraction is : "<<a-b;
    cout<<"\nThe Multiplication is : "<<a*b;
    cout<<"\nThe Division is : "<<a/b;
    cout<<"\nThe Modulo is : "<< a%b<<endl;
    cout<<"The value of a++ is : "<<a++<<endl;
    cout<<"The value of a-- is : "<<a--<<endl;
    cout<<"The value of ++a is : "<<++a<<endl;
    cout<<"The value of --a is : "<<--a<<endl;
    cout<<endl;

    // The are the comparison operator
    cout<<"These are the comparison operators"<<endl;
    cout<<endl;
    cout<<"The value of a == b : "<<(a==b)<<endl;
    cout<<"The value of a!=b : "<<(a!=b)<<endl;
    cout<<"The value of a>=b : "<<(a>=b)<<endl;
    cout<<"The value of a<=b : "<<(a<=b)<<endl;
    cout<<"The value of a>b : "<<(a>b)<<endl;
    cout<<"The value of a<b : "<<(a<b)<<endl;
    cout<<endl;
    cout<<"These are the logical operators "<<endl;
    cout<<endl;
    cout<<"This is  the ANd logical operator ((a >= b) && (a != b)) and its value is : "<<((a>=b) && (a!=b))<<endl;
    cout<<"This is the OR Logical operator ((a > b) || (a <= b)) and its value is : "<<((a > b) || (a <= b))<<endl;
    cout<<"This is the NOT logical operator !(a == b) and its value is : "<<!(a == b);
    return 0;
}