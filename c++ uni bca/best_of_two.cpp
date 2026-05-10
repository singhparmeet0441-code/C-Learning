#include <iostream>
using namespace std;
int main()
{
    int marks;
    int m1, m2, m3;
    int smallest;
    int total;
    int average;
    cout << "enter marks of three subjects" << endl;
    cin >> m1 >> m2 >> m3;
    total = m1 + m2 + m3;
    if (m1 <= m2 && m1 <= m3)
    {
        smallest = m1;
    }
    else if (m2 <= m1 && m2 <= m3)
    {
        smallest = m2;
    }
    else
    {
        smallest = m3;
    }
    marks = total - smallest;
    average = marks / 2;

    cout << "best marks is :" << marks << endl;
    cout << "average marks is :" << average << endl;
}