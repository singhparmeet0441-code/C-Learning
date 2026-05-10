#include <iostream>
using namespace std;
int main()
{
    int choice, key, i, n;
    int found = 0;
    int arr[20];
    cout << "enter the number of elements" << endl;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    cout << "enter element to search" << endl;
    cin >> key;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == key)
        {
            cout << "element founf at position :" << i + 1 << endl;
            found = 1;
            break;
        }
    }
    if (found == 0)
    {
        cout << "element not found" << endl;
    }
    return 0;
}
