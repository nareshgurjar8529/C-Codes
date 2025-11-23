#include<iostream>
using namespace std;

// We use inline function when the return type of a function is very simple it saves the 
// time and memory of the function also decreases the steps
// inline int product(int a, int b)
// {
//     static int c = 0;//static variable value is only uses once
//     c = c + 1;//after that the upgrded value of c is used 
//     return a*b+c;
// }
// int main()
// {
//     int a,b;
//     cout<<"Enter the values of and b : "<<endl;
//     cin>>a>>b;
//     cout<<"The product of and b is : "<<product(a,b)<<endl;
//     cout<<"The product of and b is : "<<product(a,b)<<endl;
//     cout<<"The product of and b is : "<<product(a,b)<<endl;
//     return 0;
// }
float moneyrecived(int currentmoney, float factor = 1.04)
{
return currentmoney*factor;
}
int main()
{
   int money = 100000;
   cout<<"if you are having "<<money<<"Rs in your bank accout then you will recive "<<moneyrecived(money)<<"after one year"<<endl;
   cout<<"For VIP's if they are having "<<money<<"Rs in thier bank account then they will recive "<<moneyrecived(money,1.1)<<"after one year"<<endl;

}
