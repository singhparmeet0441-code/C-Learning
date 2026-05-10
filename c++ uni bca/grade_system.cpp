#include <iostream>
using namespace std;
int main()
{
    
    float marks, total, percentage;
    int maths, english, science, cpp, hindi;
    cout << "enter marks 1.maths 2.english 3.science 4.cpp 5.hindi" << endl;
    cout << "enter marks obtained in the following subjects out of 100:" << endl;
    cin >> maths >> english >> science >> cpp >> hindi;
    total = maths + english + science + cpp + hindi;
    marks = total / 5;
    percentage = (total / 500) * 100;
    if (percentage >= 90)
    {
        cout << "grade A" << endl;
    }
    else if (percentage >= 75 && percentage <= 90)
    {
        cout << "grade B" << endl;
    }
    else if (percentage >= 50 && percentage <= 74)
    {
        cout << "grade C" << endl;
    }
    else
    {
        cout << "grade fail" << endl;
    }
    cout << "total marks obtained is :" << total << endl;
    cout << "average marks is :" << marks << endl;
    cout << "percentage is :" << percentage << "%" << endl;
}
