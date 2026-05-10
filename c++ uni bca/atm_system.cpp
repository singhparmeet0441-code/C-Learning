#include<iostream>
using namespace std;
int main(){
   
    int choice=0,money,balance=2000;
    while(choice!=4){
    cout<<"1.check balance"<<endl;
    cout<<"2.deposit money"<<endl;
    cout<<"3.withdrawl money"<<endl;
    cout<<"enter your choice"<<endl;
    cin>>choice;
    switch(choice){
        case 1:
       cout<<"balance=Rs"<<balance<<endl;
       break;
       case 2:
       cout<<"enter the money"<<endl;
       cin>>money;
       balance=balance+money;
       cout<<"money deposited sucessfully"<<endl;
       break;
       case 3:
       cout<<"enter the money"<<endl;
       cin>>money;
       if(balance>=money){
        balance=balance-money;

        cout<<"please collect your cash";
       }
       else{
        cout<<"cash not collected"<<endl;
       }
       break;
       case 4:
       cout<<"exiting the program"<<endl;
       break;
    default:
    cout<<"invalid input"<<endl;
    break;
}
}
}