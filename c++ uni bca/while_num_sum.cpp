#include<iostream>
using namespace std;
int main(){
    int i=1;
    int sum=0;
    int n;
    cout<<"enter a number"<<endl;                             
    cin>>n;
    while(i<=n){
        sum=sum+i;
        i++;
    }
    cout<<"the result is : "<<sum  ;
    return 0;
}