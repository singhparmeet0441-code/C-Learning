#include<iostream>
using namespace std;
int main(){
    cout<<"name:vivek ahuja"<<endl;
    cout<<"roll no:2510997054"<<endl;
    struct player{
         string name;
         int run_scored;
         float strike_rate;
    };
    struct player p1,p2,p3,top;
    cout<<"enter the name of player 1 and run scored and their strike rate"<<endl;
    cin>>p1.name>>p1.run_scored>>p1.strike_rate;
    cout<<"enter the name of player 2 and run scored and their strike rate"<<endl;
    cin>>p2.name>>p2.run_scored>>p2.strike_rate;
     cout<<"enter the name of player 3 and run scored and their strike rate"<<endl;
    cin>>p3.name>>p3.run_scored>>p3.strike_rate;
      top=p1;
    if(p2.strike_rate>top.strike_rate){
        top=p2;
    }
    if(p3.strike_rate>top.strike_rate){
        top=p3;
    }
    cout<<"the highest strike rate is :"<<top.strike_rate<<endl;
    cout<<"the run scored by that player is :"<<top.run_scored<<endl;
    cout<<"the name of the player is :"<<top.name<<endl;
}