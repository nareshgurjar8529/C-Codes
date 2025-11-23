#include <iostream>
using namespace std;

class complex
{
    int a, b;
    // below lines mean that non member - sumcomlex function is allowed to do anything
    // with my private memberes
    friend complex sumcomplex(complex o1, complex o2);

public:
    void setnumber(int n1, int n2)
    {
        a = n1;
        b = n2;
    }

    void printnumber()
    {
        cout << "The number is " << a << " + " << b << "i" << endl;
    }
};

complex sumcomplex(complex o1, complex o2)
{
    complex o3;
    o3.setnumber((o1.a + o2.a), (o1.b + o2.b));
    return o3;
}
int main()
{
    complex c1, c2, sum;
    c1.setnumber(1, 4);
    c2.setnumber(5, 6);

    c1.printnumber();
    c2.printnumber();

    sum = sumcomplex(c1, c2);
    sum.printnumber();
    return 0;
}
/*
Propertis of friend functions .
1. Not in the scope of class
2. since it is not in the scope of class, it can not be called from the object of that class. c1.sumcomplex== invalid
3.Can not be invoked without the help of any object
4. usually contains the object as arguments
5. Can be declared inside public and private section of the class
6. It can not access the memberes directely by their names and need object_name.member_name to access any member.

*/