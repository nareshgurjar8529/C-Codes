#include<iostream>
using namespace std;
int main()
{
    int age;
    cout<<"Enter the age : ";
    cin>>age;
    //*************if else if else statement */
//     if (age < 0)
//     { 
//         cout<<"You are not yet born"<<endl;
//     }
//     else if ((age >= 0) && (age < 18))
    
        
//        { cout<<"you can vote at your school"<<endl;
//     }
    


//     else if (age >= 18)
//     {
//         cout<<"You are a adult and you can vote"<<endl;
//     }
//     else
//     {
//         cout<<"Invalid age"<<endl;
//     }

//**************switch case */
switch(age)
{ 
    case 0 : 
 cout<<"You are not yet born"<<endl;
 break;

  case 18 : 
    cout<<"You are 18 year's old"<<endl;
break;
case 25 :
cout<<"You are 25 year's old"<<endl;
break;
default :
cout<<"invalid age"<<endl;
break;
}
return 0;
}