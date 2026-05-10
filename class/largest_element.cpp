#include <iostream>
using namespace std;
int main()
{
    int arr[5] = {10, 14, 2, 70, 50};
    int largest;
    largest = arr[0];
    for (int i = 1; i <4; i++)
    {
        if(arr[i]>largest){
            largest=arr[i];
        }
        
    }
    cout<<largest;
}