#include<iostream>
using namespace std;
int main()
{
    //Array example 
    
    int marks[] = {56,14,96,35};
//                 cout<<"marks[0]"<<marks[0]<<endl;
//     cout<<"marks[1]"<<marks[1]<<endl;
//     cout<<"marks[2]"<<marks[2]<<endl;
//     cout<<"marks[3]"<<marks[3]<<endl;
    
//     //defining arry with each individual element
//     int mathmarks[4];
//     mathmarks[0] = 96;
//     mathmarks[1] = 89;
//     mathmarks[2] = 87;
//     mathmarks[3] = 100;
//     cout<<"mathmarks[0]"<<mathmarks[0]<<endl;
//     cout<<"mathmarks[1]"<<mathmarks[1]<<endl;
//     cout<<"mathmarks[2]"<<mathmarks[2]<<endl;
//     cout<<"mathmarks[3]"<<mathmarks[3]<<endl;

//     //changing the value of array
//     mathmarks[2] = 90;
//     cout<<"The updated mathmarks[2] is : "<<mathmarks[2]<<endl;


// for(int i = 0 ;i < 4;i++)
// {
//     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
// }
//     int i = 0;
//     while(i < 4)
//     {
//         cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
//         i++;
//     }

//     int i = 0;

// do{
//     cout<<"The value of marks "<<i<<" is "<<marks[i]<<endl;
//     i++;
// }while(i < 4);
//     int a = 3;
//     int* b = &a;
//     cout<<&a<<endl;
//     cout<<b;
cout<<"The address of marks[0] is "<<&marks[0]<<endl;
cout<<"The address of marks[1] is "<<&marks[1]<<endl;
cout<<"The address of marks[2] is "<<&marks[2]<<endl;
cout<<"The address of marks[3] is "<<&marks[3]<<endl;
// int* p = marks;
// cout<<"The value of *p is "<<*p<<endl;
// cout<<"The value of *(p+1) is "<<*(p+1)<<endl;
// cout<<"The value of *(p+2) is "<<*(p+2)<<endl;
// cout<<"The value of *(p+3) is "<<*(p+3)<<endl;
return 0;


}