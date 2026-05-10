#include<iostream>
using namespace std;
int main(){
    int a,b;
    int temp;
    cout<<"enter first number :"<<endl;  //a=5; b=10;
    cin>>a;
    cout<<"enter 2nd number :"<<endl;
    cin>>b;
    temp=a;   //temp = a   → temp = 5
    a=b; // → a = 10
b = temp;   // → b = 5

    cout<<"after swapping first number is : "<<a<<endl;
    cout<<"after swapping 2nd number is : "<<b<<endl;
    return 0;

}