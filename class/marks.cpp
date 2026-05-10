#include <iostream>
using namespace std;
int main()
{
    int m1, m2, m3, m4, m5;
    int marks;
    float avg;
    float percentage;
    char grade;
    cout << "enter the marks of the 5 subjects" << endl;
    cin >> m1 >> m2 >> m3 >> m4 >> m5;
    marks = m1 + m2 + m3 + m4 + m5;
    avg = marks / 5.0;
    percentage = (marks / 500.0) * 100;
    if (percentage >= 90)
    {
        grade = 'a';
    }
    else if (percentage >= 75 && percentage <= 89)
    {
        grade = 'b';
    }
    else if (percentage >= 50 && percentage <= 74)
    {
        grade = 'c';
    }
    else
    {
        grade = 'f';
    }
    cout << "the total marks of a student is:" << marks << endl;
    cout << "the average marks of a student is:" << avg << endl;
    cout << "the percentage of a student is:" << percentage << endl;
    cout<<"grade of a student is :"<<grade<<endl;
}