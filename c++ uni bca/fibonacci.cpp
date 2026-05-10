#include<iostream>
using namespace std;
int fibo(int n){
    if (n==1){
        return 1;
    }
    if(n==0){
        return 0;
    }
    else{
        return fibo(n-1)+fibo(n-2);
    }
}
int main(){
    int num;
    cout<<"enter the number";
    cin>>num;
    cout<<"the fibo series is="<<fibo(num);
}