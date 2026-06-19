#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[] = {4, 8, 1, 9, 9, 2};
    int n = 6;
    int largest = INT_MIN;
    int secondLargest = INT_MIN;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] > largest)
        {
            secondLargest = largest;
            largest = arr[i];
        }
        else if(arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    }

    if(secondLargest == INT_MIN)
    {
        cout << "No second largest element";
    }
    else
    {
        cout << "Largest = " << largest << endl;
        cout << "Second Largest = " << secondLargest;
    }

    return 0;
}