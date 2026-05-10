#include<iostream>
#include<iomanip>
using namespace std;
int main(){
   
    int num=500;
   string name="parmeet";
   float pi=3.124;
   //setw() and setfill()  khali spaces ki jgh vo koi b word lgadega
   cout<<setfill('$');
   cout<<setw(10)<<"parmeet"<<endl;
   cout<<setw(20)<<"hi"<<endl;
   cout<<setw(10)<<num<<endl;
   //using setprecision()  jo b fltu digits hai jo points k bd jitne khoge utne hi show krega
   cout<<setprecision(2);
   cout<<pi<<endl;
   //setbase()   //base set hojata converted to octal and hexadecimal
   cout<<"decimal:"<<setbase(10)<<num<<endl;
   cout<<"octal :"<<setbase(8)<<num<<endl;
   cout<<"hexadecimal :"<<setbase(16)<<num<<endl;
}