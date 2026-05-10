#include <iostream>
using namespace std;
int main()
{
    string name;
    cout << "enter your name: " << endl;
    getline(cin, name);
    cout << "my name is " << name << endl;
    string address;
    cout << "enter your address: " << endl;
    getline(cin, address);
    cout << "my address is " << address << endl;
    float number;
    cout << "enter your number: " << endl;
    cin >> number;
    cout << "my number is" << number << endl;
    
    return 0;
}






