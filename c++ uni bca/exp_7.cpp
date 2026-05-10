#include<iostream>
using namespace std;
int pow(int b,int ex){
if (ex==0){
    return 1;
}
    else{
        return b*pow(b,ex-1);
    }
}
int main(){
     cout<<"name:vivek ahuja"<<endl;
    cout<<"roll no:2510997075"<<endl;
    int base,exponent,result;
    cout<<"enter the base of the number"<<endl;
    cin>>base;
    cout<<"enter the exponent of the number"<<endl;
    cin>>exponent;
    result=pow(base,exponent);
    cout<<"the power of a number is ="<<result<<endl;
    return 0;
}