#include<iostream>
using namespace std;
int main(){
    int i,key,n;
   int arr[10];
   cout<<"enter a number";
   cin>>n;
   for(int i=0;i<n;i++){
    cin>>arr[i];
   }
   cout<<"enter the element to search"<<endl;
   cin>>key;
   for(int i=0;i<n;i++){
    if (arr[i]==key){
        cout<<"element found at position"<<i+1<<endl;
    }
   }
}