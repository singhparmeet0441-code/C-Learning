#include <iostream>
using namespace std;
// by call by value
void callbyvalue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
}
// by call by ref
void callbyref(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}
// by call by address
void callbyadd(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
 
    int x=10,y=20;
    callbyvalue(x,y);
    cout<<"after swapping the value :"<<x<<y<<endl;
    callbyref(x,y);
    cout<<"after swapping the value :"<<x<<y<<endl;
    callbyadd(&x,&y);
    cout<<"after swapping the value :"<<x<<y<<endl;

}