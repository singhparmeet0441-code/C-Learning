#include <iostream>
using namespace std;
int sum(int a, int b)
{
    return a + b;
}
int main()
{
     
   cout<<"name:vivek ahuja"<<endl;
    cout<<"roll no:2510997054"<<endl;
    int x,y;
    cout<<"enter two numbers:"<<endl;
    cin>>x>>y;
    int (*fptr)(int,int);
    fptr=sum;
    int result=fptr(x,y);
    cout<<"sum of two numbers is :"<<result<<endl;
    return 0;
}