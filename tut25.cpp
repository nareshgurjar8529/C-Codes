#include<iostream>
using namespace std;

class employee {
 int id;
 int salary;

 public :
 void setdata(void)
 {
    salary = 122;
    cout<<"Enter the id of the employee "<<endl;
    cin>>id;

 }
 void getdata()
 {
    cout<<"The id of the employee is "<<id<<endl;
 }
};
int main()
{
    // employee harry, rohan, lovish, shruti;
    // harry.setdata();
    // harry.getdata();

    // rohan.setdata();
    // rohan.getdata();

    // lovish.setdata();
    // lovish.getdata();

    // shruti.setdata();
    // shruti.getdata();

    //You can get all these for employee output using the array of onject using for loop


   employee fb[4];
   for(int i = 0; i < 4; i++)
{
    fb[i].setdata();
    fb[i].getdata();
}

       return 0;
}