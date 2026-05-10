#include <iostream>
using namespace std;
int main()
{
    int choice=0, balance = 2000, money;
    while (choice != 4)
    {
        cout << "****Atm system****" << endl;
        cout << "Press 1 for check your balance"<<endl;
        cout << "Press 2 for deposit money"<<endl;
        cout << "Press 3 for withdraw money"<<endl;
        cout << "Press 4 for exit the program"<<endl;
        cin>>choice;
        switch (choice)
        {
        case 1:
            cout << "Your current balance is=" << balance << endl;
            break;
        case 2:
            cout << "enter the amount you want to deposit"<<endl;
            cin >> money;
            balance = balance + money;
            cout<<"money deposited successfully"<<endl;
            break;
        case 3:
            cout << "enter the amount you want to withdraw";
            cin >> money;
            if (balance >= money)
            {
                balance = balance - money;
                cout << "please collect your cash";
            }
            else
            {
               cout<< "cash not collected.insufficient balance";
            }
            break;
        case 4:
            cout << "exiting program" << endl;
            break;
        }
    }
}