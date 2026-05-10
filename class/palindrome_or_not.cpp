#include<iostream>
using namespace std;
int main(){
    int reverse=0,n,temp;
    cin>>n;
    temp=n;
    while(n>0){
        reverse=reverse*10+n%10;
        n=n/10;
    }
    if(temp==reverse){
        cout<<"palindrome number";
    }
    else{
        cout<<"not a palindrome number";
    }

}