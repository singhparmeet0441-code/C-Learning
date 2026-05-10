#include<iostream>
using namespace std;
int main(){
 
  
    int num=50;
    int *ptr;   //pointer to int
    int **dptr; // pointer to pointer
    ptr=&num;
    dptr=&ptr;
    cout<<"value of num = "<<num<<endl;
    cout<<"Addresss of num ="<<&num<<endl;
    cout<<"pointer stores the address of num ="<<ptr<<endl;
    cout<<"value using *ptr ="<<*ptr<<endl;
    cout<<"double pointer stores the address of ptr ="<<dptr<<endl;
    cout<<"value using **dptr ="<<**dptr<<endl;
    return 0;
}