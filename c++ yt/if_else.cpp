#include<iostream>
using namespace std;
int main(){
    int marks;
    cout << "enter your marks: "<<endl;
    cin >> marks;
    if (marks >=33 && marks <=100){
        cout<<"tum pass ho bacha"<<endl;
    }
    else{
        cout<<"tum fail ho bacha"<<endl;
    }
}