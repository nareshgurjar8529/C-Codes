#include<iostream>
using namespace std;


//Here a and b are the foraml parameters 
//int sum(int a, b)-----> is not acceptabale
// int sum(int a, int b)`
// {
//     int c = a+b;
//     return c;
// }

// int main(){
// int num1,num2;
// cout<<"Enter the value of num1 : "<<endl;
// cin>>num1;
// cout<<"Enter the value of num1 : "<<endl;
// cin>>num2;
// cout<<"The sum is : "<<sum(num1,num2)<<endl;


//Here num1 and num2 are the actual parameters
//////////////////////////////////
/////////////////////////////////
//////////////////////////////
//if i am not declaring function above main function and defning the sum below the main function then it will show the error
//but i can declare the function above the main function and then i can write the function below the main function


///**********Function prototype************ */

int sum(int a, int b);
void g();

int main(){
int num1,num2;
cout<<"Enter the value of num1 : "<<endl;
cin>>num1;
cout<<"Enter the value of num1 : "<<endl;
cin>>num2;
cout<<"The sum is : "<<sum(num1,num2)<<endl;
g();
return 0;
}
int sum(int a, int b)
{
    int c = a+b;
    return c;
}

void g()
{
    cout<<"Hello, Good Morning"<<endl;
}
/////i can write int sum(int, int) rather then int sum(int a , int b)