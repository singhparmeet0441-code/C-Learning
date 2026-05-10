#include <iostream>
using namespace std;
int main()
{
    int amount;
    int balance = 6000;
    cout << "enter the amount to withdraw: " << endl;
    cin >> amount;
    if(amount <=balance){
        if(amount <=5000){
            cout<<"please collect your cash"<<endl;
        }
            else{
                cout<<"daily limit exceeded"<<endl;
            }
        }
    else{
            cout<<"insufficient balance"<<endl;
        }
    }

