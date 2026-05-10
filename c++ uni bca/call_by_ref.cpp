#include<iostream>
using namespace std;
void ref(int &x){
 x=x+10;
   cout<<x<<endl;
}
   void value(int y){
    y=y+20;
    cout<<y<<endl;
   }

int main(){
  int  a=10;
ref(a);
value(a);
}