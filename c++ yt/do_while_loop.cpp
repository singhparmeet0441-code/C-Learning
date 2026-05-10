#include<iostream>
using namespace std;
int main(){
    int sum=0;
    int i=1;
    int n;
    cin>>n;
    do{
        sum=sum+i;
        i++;

    }
while(i<=n);
cout<<"the sum is "<<sum<<endl;

}
