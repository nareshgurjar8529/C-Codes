#include<iostream>
using namespace std;

// void swap(int a, int b)
// {
// int temp = a;
// a = b;
// b = temp;
// }
// int main()
// {
//     int x = 4;
//     int y = 5;
//     cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;
//     swap(x, y);
//     cout<<"Now the value of x is "<<x<<" and the value of y is "<<y<<endl;
//     }
    // This above program does not swap the values of x and y because x and y are passed the value by the value not by the referece so
    // the there is no changes in the main function only the changes in function scope only


// void swap(int* a, int* b)
// {
// int temp = *a;
// *a = *b;
// *b = temp;
// }
// int main()
// {
//     int x = 4;
//     int y = 5;
//     cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;
//     swap(&x, &y);//it will swap a and b using pointer refernece
//     cout<<"Now the value of x is "<<x<<" and the value of y is "<<y<<endl;
//     return 0;
//     }

// void swappointer(int& a, int& b)
// {
// int temp = a;
// a = b;
// b = temp;
// }
// int main()
// {
//     int x = 4;
//     int y = 5;
//     cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;
//     swappointer(x, y);//it will swap a and b using pointer refernece
//     cout<<"Now the value of x is "<<x<<" and the value of y is "<<y<<endl;
//     return 0;
//     }
int & swappointer(int& a, int& b)
{
int temp = a;
a = b;
b = temp;
return a;
}
int main()
{
    int x = 4;
    int y = 5;
    cout<<"The value of x is "<<x<<" and the value of y is "<<y<<endl;
    swappointer(x, y);//it will swap a and b using pointer refernece
    swappointer(x,y) = 4666;
    cout<<"Now the value of x is "<<x<<" and the value of y is "<<y<<endl;
    return 0;
    }