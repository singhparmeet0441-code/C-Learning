#include <iostream>
using namespace std;
int main()
{
    cout<<"name:vivek ahuja"<<endl;
    cout<<"roll no:2510997075"<<endl;
    int a, b, choice;
    int result;
    cout << "----calculator------" << endl;
    cout << "1 for addition" << endl;
    cout << "2 for subtraction" << endl;
    cout << "3 for multiplication" << endl;
    cout << "4 for division" << endl;
    cout << "5 for equality check"<<endl;
    cout<<"6 for increment"<<endl;
    cout<<"7 for decrement"<<endl;
    cout << "enter your choice" << endl;
    cin >> choice;
   
    if (choice >= 1 && choice <= 5)
    {
        cout << "enter first number:";
        cin >> a;
        cout << "enter second number:";
        cin >> b;
    }
    // for increment and decrement
   else if (choice == 6 || choice == 7)
    {
        cout << "enter a number :";
        cin >> a;
    }
    switch(choice){
        case 1:
        result=a+b;
        cout <<"the result is= "<<result;
        break;
         case 2:
        result=a-b;
        cout <<"the result is= "<<result;
        break;
         case 3:
        result=a*b;
        cout <<"the result is= "<<result;
        break;
         case 4:
        result=a/b;
        cout <<"the result is= "<<result;
        break;
        case 5:
        result=a==b;
        cout <<"the result is= "<<result;
        break;
         case 6:
        result=++a;
        cout <<"the result is= "<<result;
        break;
         case 7:
        result=--a;
        cout <<"the result is= "<<result;
        break;
    }
}
