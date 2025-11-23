#include<iostream>
using namespace std;
//*************************struct******** */
// struct employee
// {
//     int empid;// 4
//     char favourite;// 1
//     float salary;// 4
// };
// int main()
// {
//     struct employee harry;
//     struct employee shubham;
//     struct employee rohandas;

// harry.empid = 1;
// harry.favourite = 'c';
// harry.salary = 1200000;
// cout<<"harry empid is : "<<harry.empid<<endl;
// cout<<"harry favourite : "<<harry.favourite<<endl;
// cout<<"harry salary is : "<<harry.salary<<endl;


//by using typedef and ep i can short the struct employee
// typedef struct employee
// {
//     int empid;
//     char favourite;
//     float salary;
// }ep;
// int main()
// {
//     ep harry;
//     ep shubham;
//     ep rohandas;

// harry.empid = 1;
// harry.favourite = 'c';
// harry.salary = 1200000;
// cout<<"harry empid is : "<<harry.empid<<endl;
// cout<<"harry favourite : "<<harry.favourite<<endl;
// cout<<"harry salary is : "<<harry.salary<<endl;



//************union******************/
//union is used to save the memory it uses one data type at a time

// union money
// {
//     int rice;// 4
//     char car;// 1
//     float pound;// 4
// };
// int main()
// {
// union money buy;
// buy.rice = 10;
// cout<<"The price of certain thing is : "<<buy.rice<<endl;
// //if i am using two currencies at a time then it it wil give the garbaze value
// buy.car = 'bmw';
// cout<<"The price of certain thing is : " <<buy.car<<endl;
// //Run the above program you will get the garbaze value at the palce of bmw




//***************enum************** */
//enum is used to assign the values 0,1,2,3,4,5,............which increse the readibility of aprogram
int main()
{
    enum meal{breakfast,lunch,suffer,dinner};
    cout<<breakfast<<endl;
    cout<<lunch<<endl;
    cout<<dinner<<endl;
return 0;
}