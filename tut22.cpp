//class ----> Extension of structures and it can have the security of data
//Program to check binary number
#include<iostream>
#include<string>
using namespace std;

class binary
{
    private :
    string s;

public :
void read(void);
void chk_bn(void);
void onescompliment(void);
void display(void);
};
void binary :: read(void)
{
    cout<<"Enter the number : "<<endl;
    cin>>s;
}
void binary :: chk_bn(void)
{
    for (int i = 0 ; i < s.length(); i++)
    {
        if(s.at(i)!= '0' && s.at(i)!= '1')
    {
        cout<<"incorrect binary format"<<endl;
    exit(0);
    }
    }
    }

    void binary :: onescompliment(void)
    {
        for(int i = 0; i < s.length() ; i++)
        {
            if(s.at(i) == '0')
            s.at(i) = '1';
            
            else
            {
                s.at(i) = '0';
            }
        }
    }

    void binary :: display(void)
    {
        cout<<"Displaying the new binary number : "<<endl;
        for(int i = 0; i < s.length(); i++)
        {
            cout<<s.at(i);
        }
cout<<endl;
    }

int main()
{
    binary b;
    b.read();
    b.chk_bn();
    b.onescompliment();
    b.display();
return 0;
}