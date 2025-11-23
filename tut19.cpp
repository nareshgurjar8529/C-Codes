//Function Overloading ---->We can declare more than one function by the same name but they 
//should have differente type of arguments

#include<iostream>
using namespace std;

int sum(int a,int b)
{
    cout<<"Hii"<<endl;
    return a + b ;
}

int sum(int a, int b, int c)
{
    cout<<"Hello"<<endl;
    return a + b ;
}
int volume(int a)
{
    return a * a * a;
}
int volume(int l,int b, int h)
{
    return l*b*h;
}
int volume (double r,int h)
{
    return 3.14 * r * h;
}
int main()
{
    cout<<"The sum of 3 and 6 is : "<<sum(3,6)<<endl;
    cout<<"The sum of 4 , 5 and 8 is "<<sum(4,21,5)<<endl;
    cout<<"The volume of cylinder of radius 1.1 and height 10 is : "<<volume(1.1,10)<<endl;
    cout<<"The volume of cuboid of lenght 10 , breadth 10 and height 11 is : "<<volume(10,10,11)<<endl;
    cout<<"The volume of cube of side 10 is : "<<volume(10)<<endl;
    return 0;
}