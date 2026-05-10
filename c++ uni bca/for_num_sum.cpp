#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int n;
    cout <<"enter a number"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        sum=sum+i;
    }
    cout<<"the result is : "<<sum;
    return 0;
    }
