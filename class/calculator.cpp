#include<iostream>
using namespace std;
int main(){
    int choice,a,b,result;
    cout<<"enter your choice"<<endl;
    cout<<"1 for addition"<<endl;
    cout<<"2 for subtraction"<<endl;
    cout<<"3 for multiplication"<<endl;
    cout<<"4 for division"<<endl;
    cout<<"5 for equality"<<endl;
    cout<<"6 for increment"<<endl;
    cout<<"7 for decrement"<<endl;
    cin>>choice;
    if(choice>=1 && choice<=5){
        cout<<"enter the 1st number";
        cin>>a;
        cout<<"enter the second number";
        cin>>b;
    }
    else if( choice==6 || choice==7){
        cout<<"enter a number"<<endl;
        cin>>a;
    }
    switch(choice){
        case 1:
        result=a+b;
        cout<<"the addition of number is : "<<result;
    break;
     case 2:
        result=a-b;
        cout<<"the subtraction of number is : "<<result;
 break;
         case 3:
        result=a*b;
        cout<<"the multiplication of number is : "<<result;
 break;
         case 4:
        result=a/b;
        cout<<"the division of number is : "<<result;
 break;
        case 5:
        result=a==b;
        cout<<"the equality is : "<<result;
         break;
             case 6:
        result=++a;
        cout<<"the increment of number is : "<<result;
 break;
    case 7:
        result=--a;
        cout<<"the decrement of number is : "<<result;
 break;
    }
}