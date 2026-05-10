#include<iostream>
using namespace std;
int main(){
  
    int units;
    float charge;
    cout<<"enter number of units consumed by a consumer"<<endl;
    cin>>units;
    if(units<=100){
        charge=units*1.5;
    }
    else if(units<=200){
        charge=(100*1.5)+(units-100)*2.5;
    }
    else if(units>200){
        charge=(100*1.5)+(100*2.5)+(units-200)*3.5;
    }
cout<<"total bill is :"<<charge<<endl;
}