#include <iostream>
using namespace std;
int main()
{
    int reverse = 0, n;
    cin >> n;
    while (n > 0)
    { // First: n = 123
        // Then: n = 12
        // Then: n = 1
        // Then: n = 0 → stop
        reverse = reverse * 10 + (n % 10);
        n = n / 10; // it gives the last digit and at last 0 then loop should be stop without this it becomes the infinite loop
    }
    cout << reverse;
}