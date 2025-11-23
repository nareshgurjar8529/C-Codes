#include<iostream>
using namespace std;
//static function can only access the static variable and they do not requried to declare out
//the main function they can access from the scope resolution operator from the inside of the main function
class employee {
    int id;
    static int count ;//the default value of count will start from 0
    
    public :
    void setdata(void){
        cout<<"Enter the id "<<endl;
        cin>>id;
        count++;
    }
    void getdata(void){
        
        cout<<"The id of this employee is "<<id<<" and this  employee number "<<count<<endl;
    }

    static void getcount(void){
        cout<<"The value of count is "<<count<<endl;
    }
};
int employee :: count = 1000;
int main ()
{
    employee rohan, ram, lovish;
    rohan.setdata();
    rohan.getdata();
    employee::getcount();

    ram.setdata();
    ram.getdata();
    employee::getcount();


    lovish.setdata();
    lovish.getdata();
    employee::getcount();

    return 0;

}