#include <iostream>
using namespace std;
int main()
{
   
    int a, b, choice;
    int result;
    cout << "enter your choice :" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5.increment" << endl;
    cout << "6.decrement" << endl;
    cin >> choice;
    if (choice >= 1 && choice <= 4)
    {
        cout << "enter first number :" << endl;
        cin >> a;
        cout << "enter 2nd number :" << endl;
        cin >> b;
    }
    else if (choice >= 4 || choice <= 5)
    {
        cout << "enter first number :" << endl;
        cin >> a;
    }
    switch (choice)
    {
    case 1:
        result = a + b;
        cout << "the result is : " << result;
        break;

    case 2:
        result = a - b;
        cout << "the result is : " << result;
        break;

    case 3:
        result = a * b;
        cout << "the result is : " << result;
        break;
    case 4:
        result = a / b;
        cout << "the result is : " << result;
        break;
    case 5:
        result = ++a;
        cout << "the result is : " << result;
        break;
    case 6:
        result = --a;
        cout << "the result is : " << result;
        break;
    }
}