#include<iostream>
using namespace std;

int main(){
    //Pointer ---->Pointers are the data type which stores the adderess of the others data types

    int a = 3;
    int* b = &a;
    //int*b;
    // b = &a;
    //& ---->This is the address operator

    cout<<"The address of the variable a is : "<<b<<endl;
    cout<<"The address of the variable a is : "<<&a<<endl;

    //*----->This is the deferecence operator which tells that at particular adress what value is stored
    
    cout<<"The value of a at address b is :"<<*b<<endl;
    int** c = &b;
    cout<<"The address of b is : "<<c<<endl;
    cout<<"The address of b is : "<<&b<<endl;
    cout<<"The value of b at address c is"<<*c<<endl;


    return 0;
}