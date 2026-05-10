#include<iostream>
using namespace std;
int main(){
    int arr[4]={10,30,43,54};
    int arr1[4]={64,30,54,32};
    for(int i=0;i<4;i++){
        for(int j=0;j<4;j++){
            if(arr[i]==arr1[j]){
                cout<<arr[i]<<endl;
                // cout<<arr1[j]<<endl;
            }
        }

    }
}