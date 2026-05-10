#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"enter three numbers: ";
    cin>>a>>b>>c;
    if (a>b && a>c){
        cout<<a<<" --> 1st number is greatest"<<endl;
    }
    else if (b>a && b>c){
        cout<<b<<"--> 2nd number is greatest"<<endl;
    }
    else{
        cout<<c<<"-->  3rd number is greatest"<<endl;
    }

}